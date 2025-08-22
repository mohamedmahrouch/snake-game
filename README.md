# Jeu du Serpent (Snake Game)

Un jeu de serpent classique développé en C utilisant la bibliothèque SDL2.

## Description

Ce projet est une implémentation du jeu Snake classique où le joueur contrôle un serpent qui grandit en mangeant de la nourriture tout en évitant les collisions avec les murs et lui-même.

## Prérequis

- Compilateur C (GCC recommandé)
- SDL2
- SDL2_image

Les bibliothèques SDL2 sont incluses dans le projet dans les dossiers :
- `SDL2-2.28.5/`
- `SDL2_image-2.8.1/`

## Structure du Projet

- `serpent/` - Dossier principal du jeu
  - `main.c` - Code source principal
  - `score.txt` - Fichier des meilleurs scores
- `IO/` - Module d'entrée/sortie
- `K/` - Module supplémentaire

## Fonctionnalités

- Système de score
- Sauvegarde des meilleurs scores
- Interface graphique avec SDL2
- Contrôles fluides
- Tableau des scores avec les noms des joueurs

## Comment Jouer

1. Compilez le projet
2. Lancez le jeu depuis le dossier `bin/Debug/`
3. Utilisez les touches directionnelles pour diriger le serpent
4. Mangez la nourriture pour grandir et augmenter votre score
5. Évitez les collisions avec les murs et vous-même

## Meilleurs Scores

Le jeu garde une trace des meilleurs scores dans le fichier `score.txt`. Les scores actuels incluent :
- SAFAE : 12
- ANWAR : 9
- ALI : 6
- BRAHIM : 4
- HASSAN : 3

## Compilation

Le projet utilise Code::Blocks comme IDE (fichiers .cbp inclus) et peut être facilement compilé en ouvrant le fichier `serpent.cbp`.
