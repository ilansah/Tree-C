# Projet d'arbre phylogénétique

Ce projet implémente un programme en C permettant de manipuler des arbres phylogénétiques selon une grammaire spécifique.

## Fonctionnalités

- Lecture d'un arbre phylogénétique à partir d'un fichier texte
- Construction de l'arbre en mémoire
- Affichage de l'arbre dans le format de la grammaire
- Affichage de l'arbre dans un format alternatif plus lisible
- Sauvegarde de l'arbre dans un fichier texte

## Compilation

Pour compiler le projet, utilisez la commande `make` :

```bash
make
```

Cela produira un exécutable nommé `phylo_tree`.

## Utilisation

Le programme accepte les commandes suivantes :

```bash
# Afficher l'arbre dans le format de la grammaire
./phylo_tree display <fichier_entrée>

# Afficher l'arbre dans un format alternatif
./phylo_tree alternative <fichier_entrée>

# Sauvegarder l'arbre dans un fichier
./phylo_tree save <fichier_entrée> <fichier_sortie>
```

## Structure du code

Le projet est organisé en plusieurs fichiers :

- `main.c` : Programme principal et traitement des arguments
- `tree.h` et `tree.c` : Définition et manipulation des arbres
- `parser.h` et `parser.c` : Analyse syntaxique des fichiers d'entrée

## Grammaire implémentée

```
<ARBRE_PHYLOGÉNÉTIQUE> ::= <NOM> | '(' <ARBRE_PHYLOGÉNÉTIQUE> <SEPARATION> ':' <SEPARATION><NOMBRE_A_VIRGULE>',' <SEPARATION> <ARBRE_PHYLOGÉNÉTIQUE> <SEPARATION> ':' <SEPARATION><NOMBRE_A_VIRGULE>')'
<NOMBRE_A_VIRGULE> ::= <PARTIE_ENTIÈRE>['.'<PARTIE_FRACTIONNAIRE> ]
<PARTIE_ENTIÈRE> ::= <ZÉRO> | <CHIFFRE_NON_NUL><SEQUENCE_DE_CHIFFRES>
<PARTIE_FRACTIONNAIRE> ::= <SEQUENCE_DE_CHIFFRE>
<CHIFFRE_NON_NUL> ::= '1' | '2' | '3' | '4' | '5' | '6' | '7' | '8' | '9'
<SEQUENCE_DE_CHIFFRES> ::= <CHIFFRE>{<CHIFFRE>}
<CHIFFRE> ::= <ZÉRO> | <CHIFFRE_NON_NUL>
<ZÉRO> ::= '0'
<NOM> ::= <MOT>{'_'<MOT>} 
<MOT> ::= <LETTRE>{<LETTRE>}
<SEPARATION> ::= {<SEPARATEUR>}
<SEPARATEUR> ::= ' ' | '\t' | '\n' | '\r'
```

## Exemples

Pour tester le programme, vous pouvez utiliser les fichiers d'exemple fournis dans le projet.

## Auteur

Sahraoui Ilan, Monti Matteo
