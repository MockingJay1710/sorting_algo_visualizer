#include "allumette.h"


// opérateur d’entrée
istream & operator>>(istream &is, Allumette &a)
{
    is >> a.couleur >> a.taille;
    return is;
}
// opérateur de sortie
ostream & operator<<(ostream &os, const Allumette &a)
{
    os << a.couleur << " " << a.taille << endl;
    return os;
}



