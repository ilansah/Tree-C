# Guide de Contribution

Merci de votre intérêt pour contribuer à ce projet ! 🎉

## Comment Contribuer

### Signaler un Bug

1. Vérifiez que le bug n'a pas déjà été signalé dans les [Issues](../../issues)
2. Ouvrez une nouvelle issue avec un titre descriptif
3. Incluez :
   - Description détaillée du problème
   - Étapes pour reproduire le bug
   - Comportement attendu vs comportement observé
   - Fichier d'exemple `.phy` si applicable
   - Version du compilateur et système d'exploitation

### Proposer une Amélioration

1. Ouvrez une issue pour discuter de votre idée
2. Expliquez clairement le problème que vous souhaitez résoudre
3. Proposez une solution ou une approche

### Soumettre une Pull Request

1. **Fork** le projet
2. Créez une **branche** pour votre fonctionnalité (`git checkout -b feature/AmazingFeature`)
3. **Committez** vos changements (`git commit -m 'Add some AmazingFeature'`)
4. **Pushez** vers la branche (`git push origin feature/AmazingFeature`)
5. Ouvrez une **Pull Request**

## Standards de Code

### Style de Code C

- Indentation : **4 espaces** (pas de tabulations)
- Noms de variables : `snake_case`
- Noms de fonctions : `snake_case`
- Noms de structures : `PascalCase`
- Constantes : `UPPER_CASE`

### Commentaires

- Commentez les fonctions complexes
- Utilisez des commentaires en français
- Expliquez le "pourquoi", pas seulement le "quoi"

### Tests

- Testez votre code avec les fichiers d'exemple fournis
- Ajoutez de nouveaux fichiers de test si nécessaire
- Vérifiez qu'il n'y a pas de fuites mémoire avec `valgrind` (Linux/macOS)

## Compilation et Tests

Avant de soumettre votre PR, assurez-vous que :

```bash
# Le code compile sans warnings
make clean
make

# Les exemples fonctionnent correctement
./phylo_tree display exemple_correct_1d.phy
./phylo_tree alternative exemple_correct_2b.phy
./phylo_tree save exemple_correct_3b.phy test_output.txt
```

## Questions ?

N'hésitez pas à ouvrir une issue pour toute question !

---

Merci de contribuer ! 🙏
