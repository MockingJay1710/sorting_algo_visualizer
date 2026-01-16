/*************************************************************
                     TP TRI DES ALLUMETTES

               Fichier entete de affichage.cpp

    ------------------------------------------------------

 Auteurs: Equipe pédagogique ALGPR
 Date: 21/04/2009 (dernière modification 28/11/2024)
 Fichier: affichage.h
 But: prototypes des fonctions permettant d'afficher pseudo-
      graphiquement des allumettes que l'on souhaite trier

*************************************************************/

#ifndef AFFICHAGE_H_INCLUDED
#define AFFICHAGE_H_INCLUDED

#include <string>
#include <vector>
#include "allumette.h"

// Couleurs
#define NOIR  0
#define BLANC  1
#define ROUGE  2
#define JAUNE  3
#define BLEU  4
#define MAGENTA  5
#define VERT  6


// active ou désactive l'affichage via un booléen  
void setAffichage(bool b);
// active l'affichage  
void activeAffichage();
// désactive l'affichage
void desactiveAffichage();
// renvoie si l'affichage est actif
bool getAffichage();

// sepecifie le nombre de lignes de l'affichage
void setLevelAffichage(int n);

// affiche à l'écran le message "s" et continue l'exécution 
void displayInfo(const std::string & s);
// affiche à l'écran le message "s", puis attends que l'utilisateur appuie sur une touche 
void displayInfoWait(const std::string & s);

// initialise l'affichage pseudo-graphique (20 lignes par défaut)
void init(int n = 20);
// quitte proprement le mode pseudo graphique
void finish();
// affiche un vecteur d'allumettes 
void affiche(const std::vector<Allumette> &A);

#endif // AFFICHAGE_H_INCLUDED
