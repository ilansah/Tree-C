# 🌳 Projet d'Arbre Phylogénétique

Un programme en C permettant de manipuler et d'analyser des arbres phylogénétiques selon une grammaire formelle spécifique.

## 📋 Description

Ce projet implémente un parseur et un gestionnaire d'arbres phylogénétiques. Il permet de lire, valider, afficher et sauvegarder des arbres phylogénétiques représentés selon une grammaire définie. Le programme offre plusieurs modes d'affichage et de manipulation des données.

## ✨ Fonctionnalités

- ✅ **Lecture** d'arbres phylogénétiques depuis des fichiers texte
- ✅ **Validation** syntaxique selon la grammaire définie
- ✅ **Construction** de l'arbre en mémoire avec gestion dynamique
- ✅ **Affichage** dans le format de la grammaire
- ✅ **Affichage alternatif** pour une meilleure lisibilité
- ✅ **Sauvegarde** dans des fichiers de sortie

## 🚀 Installation et Compilation

### Prérequis

- Compilateur GCC (GNU Compiler Collection)
- Make (pour utiliser le Makefile)
- Système d'exploitation : Windows, Linux ou macOS

### Compilation

```bash
make
```

Cette commande génère l'exécutable `phylo_tree` (ou `phylo_tree.exe` sous Windows).

### Nettoyage

Pour supprimer les fichiers compilés :

```bash
make clean
```

## 💻 Utilisation

Le programme accepte trois commandes principales :

### 1. Affichage au format grammaire

```bash
./phylo_tree display <fichier_entrée>
```

Affiche l'arbre dans le format défini par la grammaire.

### 2. Affichage alternatif

```bash
./phylo_tree alternative <fichier_entrée>
```

Affiche l'arbre dans un format plus lisible et structuré.

### 3. Sauvegarde

```bash
./phylo_tree save <fichier_entrée> <fichier_sortie>
```

Sauvegarde l'arbre analysé dans un fichier de sortie.

## 📝 Exemples

Le projet inclut plusieurs fichiers d'exemple pour tester le programme :

- `exemple.phy` : Exemple simple
- `exemple_correct_1d.phy` : Exemple correct avec un seul descendant
- `exemple_correct_2b.phy` : Exemple correct avec deux branches
- `exemple_correct_3b.phy` : Exemple correct avec trois branches
- `exemple_incorrect.phy` : Exemple avec erreur syntaxique

### Exemples d'utilisation

```bash
# Afficher un arbre simple
./phylo_tree display exemple.phy

# Afficher un arbre complexe en format alternatif
./phylo_tree alternative exemple_correct_2b.phy

# Sauvegarder un arbre dans un fichier
./phylo_tree save exemple_correct_3b.phy sortie.txt
```

## 📐 Grammaire

Le projet implémente la grammaire formelle suivante :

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

## 🏗️ Structure du Projet

```
projet_arbre/
├── main.c              # Programme principal et gestion des arguments
├── tree.h              # Définitions des structures d'arbre
├── tree.c              # Implémentation des fonctions d'arbre
├── parser.h            # Définitions du parseur
├── parser.c            # Implémentation du parseur syntaxique
├── makefile            # Script de compilation
├── grammaire_arbre.txt # Spécification de la grammaire
├── exemple*.phy        # Fichiers d'exemple
└── README.md           # Ce fichier
```

## 🔧 Architecture du Code

### Modules Principaux

1. **`main.c`** : Point d'entrée du programme, gestion des arguments CLI
2. **`tree.c/h`** : Gestion de la structure de données arbre et opérations associées
3. **`parser.c/h`** : Analyse syntaxique et construction de l'arbre depuis un fichier

### Structures de Données

Le projet utilise une structure d'arbre binaire avec :
- Nœuds internes représentant les ancêtres communs
- Feuilles représentant les espèces actuelles
- Distances évolutives stockées pour chaque branche

## 👥 Auteurs

- **Sahraoui Ilan**
- **Monti Matteo**

## 📚 Contexte Académique

Projet réalisé dans le cadre du cours **Algorithmes Avancés** - L2 SDN, Semestre 2  
École Catholique de Lille (CATHO)

## 📄 Licence

Ce projet est développé à des fins éducatives.

## 🐛 Rapport de Bugs

Si vous rencontrez des problèmes ou avez des suggestions, n'hésitez pas à ouvrir une issue sur GitHub.

---

**Note** : Ce projet a été développé comme exercice pédagogique pour comprendre les structures de données arborescentes et l'analyse syntaxique en C.
