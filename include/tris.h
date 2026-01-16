#ifndef TRIS_H
#define TRIS_H
#include "allumette.h" 

int localise(Allumette a, VectAllumettes als, int i);
void decaleADroite(VectAllumettes als, int pos, int i);
void triInsertion(VectAllumettes & tab);
void permuter(Allumette &a, Allumette &b);
void triBulles(VectAllumettes & tab);

#endif