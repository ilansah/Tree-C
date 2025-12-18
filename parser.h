 #ifndef PARSER_H
 #define PARSER_H
 
 #include "tree.h"
 
 // Structure pour le lexer
 typedef struct {
     char *input;            
     int position;             
     int length;               
 } Lexer;
 
 // Fonctions d'analyse syntaxique
 Node* parse_tree(const char *filename);
 int save_tree(Node *root, const char *filename);
 
 // Fonctions pour le lexer
 Lexer* create_lexer(const char *input);
 void free_lexer(Lexer *lexer);
 void skip_whitespace(Lexer *lexer);
 char peek(Lexer *lexer);
 char advance(Lexer *lexer);
 int is_at_end(Lexer *lexer);
 
 // Fonctions d'analyse des composants
 Node* parse_node(Lexer *lexer);
 char* parse_name(Lexer *lexer);
 double parse_number(Lexer *lexer);
 
 // Fonction pour sauvegarder un nœud dans un fichier
 void save_node_to_file(Node *node, FILE *file);
 
 #endif