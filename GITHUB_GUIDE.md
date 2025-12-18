# 📋 Guide de Mise sur GitHub

Ce guide vous accompagne pas à pas pour publier votre projet sur GitHub.

## 🎯 Prérequis

- [ ] Git installé sur votre ordinateur ([Télécharger Git](https://git-scm.com/downloads))
- [ ] Compte GitHub créé ([Créer un compte](https://github.com/signup))
- [ ] Git configuré avec votre nom et email :
  ```bash
  git config --global user.name "Votre Nom"
  git config --global user.email "votre.email@example.com"
  ```

## 🚀 Étapes de Publication

### Méthode 1 : Utiliser le Script Automatique (Recommandé)

#### Sur Windows :
```bash
# Double-cliquez sur le fichier ou exécutez dans PowerShell/CMD
init_git.bat
```

#### Sur Linux/macOS :
```bash
# Rendez le script exécutable et lancez-le
chmod +x init_git.sh
./init_git.sh
```

### Méthode 2 : Initialisation Manuelle

#### 1️⃣ Initialiser le Dépôt Local

Ouvrez un terminal dans le dossier du projet et exécutez :

```bash
# Initialiser Git
git init

# Ajouter tous les fichiers
git add .

# Créer le premier commit
git commit -m "Initial commit: Projet d'arbre phylogénétique"
```

#### 2️⃣ Créer le Dépôt sur GitHub

1. Allez sur [GitHub](https://github.com)
2. Cliquez sur le bouton **"+"** en haut à droite → **"New repository"**
3. Remplissez les informations :
   - **Repository name** : `projet-arbre-phylogenetique` (ou autre nom)
   - **Description** : "Programme C pour manipuler des arbres phylogénétiques"
   - **Visibilité** : Public ou Private (selon votre choix)
   - ⚠️ **NE COCHEZ PAS** "Initialize with README" (vous en avez déjà un)
4. Cliquez sur **"Create repository"**

#### 3️⃣ Lier et Pousser vers GitHub

GitHub vous affichera des commandes. Utilisez celles pour un dépôt existant :

```bash
# Ajouter le dépôt distant (remplacez par votre URL)
git remote add origin https://github.com/VOTRE-USERNAME/projet-arbre-phylogenetique.git

# Renommer la branche en 'main' (standard GitHub)
git branch -M main

# Pousser le code vers GitHub
git push -u origin main
```

**Remplacez** `VOTRE-USERNAME` par votre nom d'utilisateur GitHub !

## ✅ Vérification

Après le push, actualisez la page de votre dépôt GitHub. Vous devriez voir :

- ✅ Tous vos fichiers source (`.c`, `.h`)
- ✅ Le `README.md` affiché automatiquement
- ✅ Les fichiers d'exemple (`.phy`)
- ✅ Le `Makefile`
- ❌ **PAS** de fichiers compilés (`.o`, `.exe`) grâce au `.gitignore`

## 🔄 Mises à Jour Futures

Pour publier de nouvelles modifications :

```bash
# Voir les fichiers modifiés
git status

# Ajouter les modifications
git add .

# Créer un commit avec un message descriptif
git commit -m "Description de vos changements"

# Pousser vers GitHub
git push
```

## 📝 Bonnes Pratiques

### Messages de Commit

Utilisez des messages clairs et descriptifs :

```bash
# ✅ Bon
git commit -m "Ajout de la validation des distances négatives"
git commit -m "Correction du bug de fuite mémoire dans free_tree()"
git commit -m "Amélioration de l'affichage alternatif avec indentation"

# ❌ Mauvais
git commit -m "fix"
git commit -m "update"
git commit -m "changes"
```

### Structure des Commits

Pour des changements importants, utilisez des commits séparés :

```bash
git add parser.c parser.h
git commit -m "Amélioration du parseur : gestion des espaces multiples"

git add tree.c
git commit -m "Optimisation de l'affichage de l'arbre"

git push
```

## 🎨 Personnaliser votre Dépôt

### Ajouter des Badges

Ajoutez des badges au début de votre `README.md` :

```markdown
![C](https://img.shields.io/badge/language-C-blue.svg)
![License](https://img.shields.io/badge/license-MIT-green.svg)
![Platform](https://img.shields.io/badge/platform-Windows%20%7C%20Linux%20%7C%20macOS-lightgrey.svg)
```

### Activer GitHub Pages (optionnel)

Si vous voulez créer une page web pour votre projet :

1. Allez dans **Settings** → **Pages**
2. Source : **Deploy from a branch**
3. Branch : **main** → **/root**
4. Votre README sera visible sur `https://votre-username.github.io/projet-arbre-phylogenetique/`

## 🐛 Résolution de Problèmes

### Erreur : "remote origin already exists"

```bash
# Supprimer l'ancien remote
git remote remove origin

# Ajouter le nouveau
git remote add origin https://github.com/VOTRE-USERNAME/projet-arbre-phylogenetique.git
```

### Erreur : "failed to push some refs"

```bash
# Récupérer les changements distants d'abord
git pull origin main --rebase

# Puis pousser
git push -u origin main
```

### Erreur : "Permission denied (publickey)"

Vous devez configurer une clé SSH ou utiliser HTTPS avec un token :

**Option 1 : HTTPS avec Token**
1. Créez un Personal Access Token sur GitHub (Settings → Developer settings → Personal access tokens)
2. Utilisez-le comme mot de passe lors du push

**Option 2 : SSH**
Suivez le [guide GitHub](https://docs.github.com/en/authentication/connecting-to-github-with-ssh)

## 📚 Ressources Utiles

- [Documentation Git](https://git-scm.com/doc)
- [GitHub Guides](https://guides.github.com/)
- [Git Cheat Sheet](https://education.github.com/git-cheat-sheet-education.pdf)
- [Markdown Guide](https://www.markdownguide.org/)

## 🎉 Félicitations !

Votre projet est maintenant sur GitHub ! Vous pouvez :

- 🔗 Partager le lien avec vos collaborateurs
- 📊 Suivre l'historique des modifications
- 🐛 Utiliser les Issues pour le suivi des bugs
- 🤝 Accepter des contributions via Pull Requests

---

**Besoin d'aide ?** Ouvrez une issue sur le dépôt ou consultez la [documentation GitHub](https://docs.github.com/).
