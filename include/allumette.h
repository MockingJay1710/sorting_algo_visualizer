#ifndef ALLUMETTE_H
#define ALLUMETTE_H


#include <iostream>
#include <vector>

using namespace std;

struct Allumette {
    int couleur, taille;
    Allumette() {couleur = 0; taille = 0;}
    Allumette(int a, int b) {couleur = a; taille =b;}
};

using VectAllumettes = vector<Allumette>;

istream & operator >> (istream &is, Allumette &a);
ostream & operator << (ostream &os, const Allumette &a);

inline bool operator == (const Allumette &a, const Allumette &b) {
    return a.taille == b.taille;
}
inline bool operator > (const Allumette &a, const Allumette &b) {
    return a.taille > b.taille;
}
inline bool operator < (const Allumette &a, const Allumette &b) {
    return a.taille < b.taille;
}

#endif
