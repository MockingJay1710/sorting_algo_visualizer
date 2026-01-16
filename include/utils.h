#ifndef UTILS_H
#define UTILS_H

#include "allumette.h"


VectAllumettes lire(string ifile);
void ecrire(VectAllumettes als, string ofile);
VectAllumettes generationAleatoire(int n, int nbCouleurs, int nbTailles);


#endif