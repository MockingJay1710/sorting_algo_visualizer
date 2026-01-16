#include "utils.h"
 #include "allumette.h"
 #include "affichage.h"
 #include <string>
 #include "tris.h"
 #include <time.h>

 int main() {
    clock_t t;
    string ifile = "data/allumettes_donnees.txt";
    string ofile = "output.txt";
    VectAllumettes als = lire(ifile);
    
    //triInsertion(als);
    triBulles(als);
    init();
    affiche(als);
    finish();
    ecrire(als, ofile);

    //  cout << "test pour n = 1000" << endl<<endl;
    //
    // VectAllumettes als2(als);
    // als = generationAleatoire(1000, 7, 20);
    //
    // t = clock();
    // triInsertion(als);
    // t = clock() - t;
    // cout << "temps tri insertion: " << (float)t/CLOCKS_PER_SEC << endl;
    // t = clock();
    // triBulles(als2);
    // t = clock() - t;
    // cout << "temps tri Bulles: " << (float)t/CLOCKS_PER_SEC << endl;
    // cout <<"---------------------------------------------------"<<endl;
    //
    //
    // cout << "test pour n = 10000" << endl<<endl;
    //
    // als = generationAleatoire(10000, 7, 20);
    // VectAllumettes als3(als);
    // t = clock();
    // triInsertion(als);
    // t = clock() - t;
    // cout << "temps tri insertion: " << (float)t/CLOCKS_PER_SEC << endl;
    // t = clock();
    // triBulles(als3);
    // t = clock() - t;
    // cout << "temps tri Bulles: " << (float)t/CLOCKS_PER_SEC << endl;
    // cout <<"---------------------------------------------------"<<endl;
    //
    //
    //
    // cout << "test pour n = 100000" << endl<<endl;
    //
    // als = generationAleatoire(100000, 7, 20);
    // VectAllumettes als4(als);
    // t = clock();
    // triInsertion(als);
    // t = clock() - t;
    // cout << "temps tri insertion: " << (float)t/CLOCKS_PER_SEC << endl;
    // t = clock();
    // triBulles(als4);
    // t = clock() - t;
    // cout << "temps tri Bulles: " << (float)t/CLOCKS_PER_SEC << endl;
     return 0;
 }