 #ifndef TREE_H
 #define TREE_H
 
 // nœud de l'arbre phylogénétique
 typedef struct Node {
     char *name;        
     double distance;        
     struct Node *left;     
     struct Node *right;       
 } Node;
 
 // Fonction pour créer un nouveau nœud
 Node* create_node(const char *name, double distance);
 
 // Fonction pour libérer la mémoire d'un arbre
 void free_tree(Node *root);
 
 // Fonction pour afficher un arbre dans le format de la grammaire
 void display_tree(Node *root);
 
 // Fonction pour afficher un arbre dans un format alternatif
 void display_tree_alternative(Node *root);
 
 // Fonction auxiliaire pour l'affichage standard
 void print_node(Node *node);
 
 // Fonction auxiliaire pour l'affichage alternatif
 void print_node_alternative(Node *node, int depth, char *prefix);
 
 #endif