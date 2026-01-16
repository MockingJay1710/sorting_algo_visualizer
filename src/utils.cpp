#include "utils.h"
#include "allumette.h"

#include <fstream>

using namespace std;

//vector<Allumette> lire(string ifile) {
VectAllumettes lire(string ifile) {
    ifstream ifs(ifile);

    int n;
    ifs >> n;

    VectAllumettes als;
    Allumette a;

    while (n--){
        ifs >> a;
        als.push_back(a);
    }
    return als;
}

void ecrire(VectAllumettes als, string ofile) {
    ofstream ofs(ofile);
    ofs << als.size() << endl;
    for (Allumette a : als) {
        ofs << a;
    }
}


VectAllumettes generationAleatoire(int n, int nbCouleurs, int nbTailles){
    srand(1234);
    VectAllumettes als;
    while(n--){
        int random_couleur = rand() % nbCouleurs;
        int random_taille = rand() % nbTailles + 1;
        als.push_back(Allumette(random_couleur, random_taille));
    }
    return als;
}





