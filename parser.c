 #include <stdio.h>
 #include <stdlib.h>
 #include <string.h>
 #include <ctype.h>
 #include "parser.h"
 #include "tree.h"
 
 #define MAX_NAME_LENGTH 256
 #define MAX_LINE_LENGTH 1024
 
 // Fonctions du lexer
 Lexer* create_lexer(const char *input) {
     Lexer *lexer = (Lexer*)malloc(sizeof(Lexer));
     if (!lexer) {
         fprintf(stderr, "Erreur d'allocation mémoire\n");
         exit(EXIT_FAILURE);
     }
     
     lexer->input = strdup(input);
     if (!lexer->input) {
         fprintf(stderr, "Erreur d'allocation mémoire\n");
         free(lexer);
         exit(EXIT_FAILURE);
     }
     
     lexer->position = 0;
     lexer->length = strlen(input);
     
     return lexer;
 }
 
 void free_lexer(Lexer *lexer) {
     if (!lexer) return;
     
     free(lexer->input);
     free(lexer);
 }
 
 void skip_whitespace(Lexer *lexer) {
     while (!is_at_end(lexer) && 
            (peek(lexer) == ' ' || peek(lexer) == '\t' || 
             peek(lexer) == '\n' || peek(lexer) == '\r')) {
         advance(lexer);
     }
 }
 
 char peek(Lexer *lexer) {
     if (is_at_end(lexer)) return '\0';
     return lexer->input[lexer->position];
 }
 
 char advance(Lexer *lexer) {
     if (is_at_end(lexer)) return '\0';
     return lexer->input[lexer->position++];
 }
 
 int is_at_end(Lexer *lexer) {
     return lexer->position >= lexer->length;
 }
 
 // Fonction principale pour analyser un arbre depuis un fichier
 Node* parse_tree(const char *filename) {
     FILE *file = fopen(filename, "r");
     if (!file) {
         fprintf(stderr, "Impossible d'ouvrir le fichier %s\n", filename);
         return NULL;
     }
     
     // Lire tout le contenu du fichier
     fseek(file, 0, SEEK_END);
     long file_size = ftell(file);
     fseek(file, 0, SEEK_SET);
     
     char *buffer = (char*)malloc(file_size + 1);
     if (!buffer) {
         fprintf(stderr, "Erreur d'allocation mémoire\n");
         fclose(file);
         return NULL;
     }
     
     size_t read_size = fread(buffer, 1, file_size, file);
     buffer[read_size] = '\0';
     
     fclose(file);
     
     // Créer le lexer et analyser l'arbre
     Lexer *lexer = create_lexer(buffer);
     free(buffer);
     
     skip_whitespace(lexer);
     Node *root = parse_node(lexer);
     
     free_lexer(lexer);
     return root;
 }
 
 // Fonction pour analyser un nœud
 Node* parse_node(Lexer *lexer) {
     skip_whitespace(lexer);
     
     // Vérifier si nous avons un nœud interne (commençant par une parenthèse)
     if (peek(lexer) == '(') {
         advance(lexer); // Consommer '('
         
         // Analyser le sous-arbre gauche
         Node *left = parse_node(lexer);
         if (!left) return NULL;
         
         skip_whitespace(lexer);
         
         // Vérifier et consommer le séparateur ':'
         if (peek(lexer) != ':') {
             fprintf(stderr, "Erreur de syntaxe: ':' attendu\n");
             free_tree(left);
             return NULL;
         }
         advance(lexer); // Consommer ':'
         
         skip_whitespace(lexer);
         
         // Lire la distance pour le sous-arbre gauche
         double left_distance = parse_number(lexer);
         
         skip_whitespace(lexer);
         
         // Vérifier et consommer la virgule
         if (peek(lexer) != ',') {
             fprintf(stderr, "Erreur de syntaxe: ',' attendu\n");
             free_tree(left);
             return NULL;
         }
         advance(lexer); // Consommer ','
         
         skip_whitespace(lexer);
         
         // Analyser le sous-arbre droit
         Node *right = parse_node(lexer);
         if (!right) {
             free_tree(left);
             return NULL;
         }
         
         skip_whitespace(lexer);
         
         // Vérifier et consommer le séparateur ':'
         if (peek(lexer) != ':') {
             fprintf(stderr, "Erreur de syntaxe: ':' attendu\n");
             free_tree(left);
             free_tree(right);
             return NULL;
         }
         advance(lexer); // Consommer ':'
         
         skip_whitespace(lexer);
         
         // Lire la distance pour le sous-arbre droit
         double right_distance = parse_number(lexer);
         
         skip_whitespace(lexer);
         
         // Vérifier et consommer la parenthèse fermante
         if (peek(lexer) != ')') {
             fprintf(stderr, "Erreur de syntaxe: ')' attendu\n");
             free_tree(left);
             free_tree(right);
             return NULL;
         }
         advance(lexer); // Consommer ')'
         
         // Créer un nœud interne
         Node *node = create_node(NULL, 0.0);
         node->left = left;
         node->right = right;
         
         // Mettre à jour les distances
         left->distance = left_distance;
         right->distance = right_distance;
         
         return node;
     } else {
         // C'est une feuille (un nom)
         char *name = parse_name(lexer);
         if (!name) {
             fprintf(stderr, "Erreur lors de l'analyse du nom\n");
             return NULL;
         }
         
         // Créer un nœud feuille
         Node *node = create_node(name, 0.0);
         free(name);
         
         return node;
     }
 }
 
 // Fonction pour analyser un nom
 char* parse_name(Lexer *lexer) {
     skip_whitespace(lexer);
     
     // Un nom doit commencer par une lettre
     if (!isalpha(peek(lexer))) {
         fprintf(stderr, "Erreur de syntaxe: un nom doit commencer par une lettre\n");
         return NULL;
     }
     
     // Lire le nom
     char name[MAX_NAME_LENGTH];
     int index = 0;
     
     while (!is_at_end(lexer) && (isalnum(peek(lexer)) || peek(lexer) == '_')) {
         name[index++] = advance(lexer);
         
         if (index >= MAX_NAME_LENGTH - 1) {
             fprintf(stderr, "Erreur: nom trop long\n");
             return NULL;
         }
     }
     
     name[index] = '\0';
     return strdup(name);
 }
 
 // Fonction pour analyser un nombre à virgule
 double parse_number(Lexer *lexer) {
     skip_whitespace(lexer);
     
     // Un nombre doit commencer par un chiffre ou un point
     if (!isdigit(peek(lexer)) && peek(lexer) != '.') {
         fprintf(stderr, "Erreur de syntaxe: un nombre doit commencer par un chiffre ou un point\n");
         return 0.0;
     }
     
     // Lire la partie entière
     char number_str[MAX_NAME_LENGTH];
     int index = 0;
     
     // Lire les chiffres de la partie entière
    while (!is_at_end(lexer) && isdigit(peek(lexer))) {
        number_str[index++] = advance(lexer);
        
        if (index >= MAX_NAME_LENGTH - 1) {
            fprintf(stderr, "Erreur: nombre trop long\n");
            return 0.0;
        }
    }
    
    // Lire la partie fractionnaire si elle existe
    if (peek(lexer) == '.') {
        number_str[index++] = advance(lexer); // Consommer '.'
        
        // Lire les chiffres de la partie fractionnaire
        while (!is_at_end(lexer) && isdigit(peek(lexer))) {
            number_str[index++] = advance(lexer);
            
            if (index >= MAX_NAME_LENGTH - 1) {
                fprintf(stderr, "Erreur: nombre trop long\n");
                return 0.0;
            }
        }
    }
    
    number_str[index] = '\0';
    return atof(number_str);
}

// Fonction pour sauvegarder un arbre dans un fichier
int save_tree(Node *root, const char *filename) {
    FILE *file = fopen(filename, "w");
    if (!file) {
        fprintf(stderr, "Impossible d'ouvrir le fichier %s en écriture\n", filename);
        return 0;
    }
    
    save_node_to_file(root, file);
    fprintf(file, "\n");
    
    fclose(file);
    return 1;
}

// Fonction pour sauvegarder un nœud dans un fichier
void save_node_to_file(Node *node, FILE *file) {
    if (!node) return;
    
    if (node->name) {
        // Nœud feuille
        fprintf(file, "%s", node->name);
    } else {
        // Nœud interne
        fprintf(file, "(");
        save_node_to_file(node->left, file);
        fprintf(file, " : %.2f, ", node->left->distance);
        save_node_to_file(node->right, file);
        fprintf(file, " : %.2f)", node->right->distance);
    }
}