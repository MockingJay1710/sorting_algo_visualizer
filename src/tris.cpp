#include "allumette.h"

int localise(Allumette &a, VectAllumettes &als, int i){
    int l = 0, r = i-1;
    int m;
    while (l<=r){
        m = (l+r)/2;
        if (als[m]<a) l=m+1;
        else r = m-1;
    }
    return l;
}


void decaleADroite(VectAllumettes &als, int pos, int i){
    for (int j=i; j>pos; j--){
        als[j] = als[j-1];
    }
}

// Tri par insertion
void triInsertion(vector<Allumette> & tab)
{
    for (int i = 1; i< tab.size(); ++i) // Parcourt le tableau
        {
        Allumette al = tab[i];
        // Sauvegarde l’élément à insérer
        int pos = localise(al, tab, i);
        // Trouve la position correcte dans la portion triée
        decaleADroite(tab, pos, i);
        // Décale les éléments pour faire de la place
        tab[pos] = al;
        // Insère l’élément à la bonne position
    }
}

/*srand 
#include <ctime>

srand();
int a = rand(3, 8)


*/



void permuter(Allumette &a, Allumette &b){
    Allumette temp;
    temp = a;
    a = b;
    b = temp;
}

// Tri à bulles
void triBulles(vector<Allumette> & tab)
{
    bool encore = true; // Indique si un échange a eu lieu
    int j = 0;
    while (encore)
    // Continue tant qu’il y a des échanges
    {
        ++j;
        encore = false;
        // Réinitialise le flag d’échange
        for (int i = 0; i <= tab.size() - 1 - j; ++i) // Parcourt la portion non triée
        {
            if (tab[i] > tab[i + 1])
            // Si les éléments sont dans le mauvais ordre
            {
                encore = true;
                // Marque qu’un échange a eu lieu
                permuter(tab[i], tab[i + 1]); // Échange les éléments
            }
        }
    }
}