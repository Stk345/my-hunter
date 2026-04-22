# My Hunter - Fish Hunt Edition

## 🎮 Présentation du projet
**My Hunter** est un jeu vidéo en 2D développé en langage **C** utilisant la bibliothèque graphique **CSFML**. 

Ce projet est inspiré du classique *Duck Hunt*. Dans cette version sous-marine, vous incarnez un chasseur qui doit harponner des poissons avant qu'ils ne traversent l'écran.

> **Note :** Ce projet a été réalisé dans le cadre du module G-MUL-100 d'Epitech.

---

## ✨ Fonctionnalités
- **Système de score** : Gagnez des points en touchant les poissons. Attention, le score diminue si vous ratez ou si vous touchez des poissons-globes (*pufferfish*).
- **Difficulté progressive** : La vitesse des poissons augmente proportionnellement à votre score.
- **Animations** : Les sprites (poissons, menu, curseur) sont animés via des *sprite sheets*.
- **Menu Interactif** : Une interface d'accueil permet de lancer la partie avec une musique d'ambiance.
- **Curseur personnalisé** : Une mire de visée suit la souris et un harpon est affiché en bas de l'écran.

---

## 🚀 Installation et Lancement

### Prérequis
La bibliothèque **CSFML** doit être installée sur votre système.

### Compilation
Utilisez le `Makefile` fourni pour compiler le projet :
```
make
```
### Exécution
Lancer le jeu :
```
./my_hunter
```
Afficher l'aide et les règles du jeu :
```
./my_hunter -h
```

---

## 🛠️ Commandes
- Tirer	-> Clic gauche de la souris
- Quitter	-> Touche ESC ou fermer la fenêtre

---

## 📁 Structure du projet
- `scripts/` : Logique source du jeu (gestion du temps, clics, mouvements).
- `include/` : Fichiers d'en-tête et définitions des structures.
- `feature/` : Assets graphiques (sprites, fonds), sonores et polices.
- `Makefile` : Script de compilation avec les règles re, clean et fclean.
