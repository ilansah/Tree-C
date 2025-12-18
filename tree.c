
 #include <stdio.h>
 #include <stdlib.h>
 #include <string.h>
 #include "tree.h"
 
 // créer un nouveau nœud
 Node* create_node(const char *name, double distance) {
     Node *node = (Node*)malloc(sizeof(Node));
     if (!node) {
         fprintf(stderr, "Erreur d'allocation mémoire\n");
         exit(EXIT_FAILURE);
     }
     
     if (name) {
         node->name = strdup(name);
         if (!node->name) {
             fprintf(stderr, "Erreur d'allocation mémoire\n");
             free(node);
             exit(EXIT_FAILURE);
         }
     } else {
         node->name = NULL;
     }
     
     node->distance = distance;
     node->left = NULL;
     node->right = NULL;
     
     return node;
 }
 
 // libérer la mémoire d'un arbre
 void free_tree(Node *root) {
     if (!root) return;
     
     if (root->name) {
         free(root->name);
     }
     
     free_tree(root->left);
     free_tree(root->right);
     
     free(root);
 }
 
 // afficher un arbre dans le format de la grammaire
 void display_tree(Node *root) {
     if (!root) {
         printf("L'arbre est vide\n");
         return;
     }
     
     print_node(root);
     printf("\n");
 }
 
 // affichage standard
 void print_node(Node *node) {
     if (!node) return;
     
     if (node->name) {
         // Nœud feuille
         printf("%s", node->name);
     } else {
         // Nœud interne
         printf("(");
         print_node(node->left);
         printf(" : %.2f, ", node->left->distance);
         print_node(node->right);
         printf(" : %.2f)", node->right->distance);
     }
 }
 
 // afficher un arbre dans un format alternatif
 void display_tree_alternative(Node *root) {
     if (!root) {
         printf("L'arbre est vide\n");
         return;
     }
     
     printf("Arbre phylogénétique (format alternatif):\n");
     printf("----------------------------------------\n");
     print_node_alternative(root, 0, "");
 }
 
 // affichage alternatif
 void print_node_alternative(Node *node, int depth, char *prefix) {
     if (!node) return;
     
     
     char new_prefix[256];
     
     if (node->name) {
         // Nœud feuille
         printf("%s%s", prefix, node->name);
         if (depth > 0) {
             printf(" (distance: %.2f)", node->distance);
         }
         printf("\n");
     } else {
         // Nœud interne
         printf("%s+-- Nœud interne\n", prefix);
         
         // Préfixe pour le sous-arbre gauche
         sprintf(new_prefix, "%s|   ", prefix);
         printf("%s|-- Gauche (distance: %.2f):\n", prefix, node->left->distance);
         print_node_alternative(node->left, depth + 1, new_prefix);
         
         // Préfixe pour le sous-arbre droit
         sprintf(new_prefix, "%s    ", prefix);
         printf("%s`-- Droit (distance: %.2f):\n", prefix, node->right->distance);
         print_node_alternative(node->right, depth + 1, new_prefix);
     }
 }