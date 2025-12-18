#!/bin/bash

# Script d'initialisation Git pour le projet d'arbre phylogénétique
# Ce script configure le dépôt Git et effectue le premier commit

echo "🌳 Initialisation du dépôt Git pour le projet d'arbre phylogénétique"
echo ""

# Initialiser le dépôt Git
echo "📦 Initialisation du dépôt Git..."
git init

# Ajouter tous les fichiers (sauf ceux dans .gitignore)
echo "➕ Ajout des fichiers au staging..."
git add .

# Premier commit
echo "💾 Création du commit initial..."
git commit -m "Initial commit: Projet d'arbre phylogénétique

- Implémentation du parseur d'arbres phylogénétiques
- Structures de données pour la manipulation d'arbres
- Commandes display, alternative et save
- Fichiers d'exemple et tests
- Documentation complète (README, LICENSE, CONTRIBUTING)"

echo ""
echo "✅ Dépôt Git initialisé avec succès !"
echo ""
echo "📝 Prochaines étapes :"
echo "1. Créez un nouveau dépôt sur GitHub"
echo "2. Ajoutez le dépôt distant :"
echo "   git remote add origin https://github.com/votre-username/projet-arbre-phylogenetique.git"
echo "3. Poussez votre code :"
echo "   git branch -M main"
echo "   git push -u origin main"
echo ""
echo "🎉 Votre projet est prêt pour GitHub !"
