 #include <stdio.h>
 #include <stdlib.h>
 #include <string.h>
 #include "tree.h"
 #include "parser.h"
 
 void print_usage(const char *program_name) {
     printf("Usage: %s <action> <fichier_entrée> [fichier_sortie]\n", program_name);
     printf("\n");
     printf("Actions disponibles:\n");
     printf("  display     : Affiche l'arbre dans le format de la grammaire\n");
     printf("  alternative : Affiche l'arbre dans un format alternatif\n");
     printf("  save        : Sauvegarde l'arbre dans un fichier\n");
 }
 
 int main(int argc, char *argv[]) {
     if (argc < 3) {
         print_usage(argv[0]);
         return 1;
     }
 
     // Analyser les arguments de la ligne de commande
     char *action = argv[1];
     char *filename = argv[2];
     char *output_filename = NULL;
 
     if (argc > 3) {
         output_filename = argv[3];
     }
 
     // Charger l'arbre depuis le fichier
     Node *root = NULL;
     
     if (strcmp(action, "display") == 0 || 
         strcmp(action, "alternative") == 0 || 
         strcmp(action, "save") == 0) {
         root = parse_tree(filename);
         if (!root) {
             fprintf(stderr, "Erreur lors de l'analyse du fichier %s\n", filename);
             return 1;
         }
     }
 
     // Exécuter l'action demandée
     if (strcmp(action, "display") == 0) {
         display_tree(root);
     } else if (strcmp(action, "alternative") == 0) {
         display_tree_alternative(root);
     } else if (strcmp(action, "save") == 0) {
         if (!output_filename) {
             fprintf(stderr, "Erreur: nom de fichier de sortie manquant\n");
             free_tree(root);
             return 1;
         }
         if (!save_tree(root, output_filename)) {
             fprintf(stderr, "Erreur lors de la sauvegarde dans %s\n", output_filename);
             free_tree(root);
             return 1;
         }
         printf("Arbre sauvegardé avec succès dans %s\n", output_filename);
     } else {
         fprintf(stderr, "Action inconnue: %s\n", action);
         print_usage(argv[0]);
         return 1;
     }
 
     // Libérer la mémoire
     if (root) {
         free_tree(root);
     }
 
     return 0;
 }