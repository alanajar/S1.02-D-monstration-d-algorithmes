#include <iostream>
#include <cstdlib>
#include <chrono>
#include <vector>
#include "trie.hpp"
using namespace std;
long long nb_comparaisons = 0;
vector<int> modele_de_vector(int n, int type) {
    vector<int> v(n);
    if (type == 1) {
        for (int i=0;i<n;i++) {
            v[i] = rand()%((1024*n)+1);
        }
    }
    else if (type == 2) {
        for (int i =0;i<n/2;i++) {
            int r = rand()%1024;
            v[i] = 1024*i+r;
        }
        for (int i = n / 2; i < n; i++) {
            v[i] = rand()%((1024*n)+1);
        }
    }
    else if (type == 3) {
        for (int i = 0; i < n / 2; i++) {
            int r = rand()%1024;
            v[i] = 1024 * (n-i)+r;
        }
        for (int i = n / 2; i < n; i++) {
            v[i] = rand() % (1024 * n + 1);
        }
    }
    
    return v;
}

int main (int argc, char* argv[]) {
    int n = stoi(argv[1]);
    int type = stoi(argv[2]);
    vector<int> v = modele_de_vector(n, type);
    
    // Remise à zéro du compteur avant le tri
    nb_comparaisons = 0;

    // Mesure du temps
    auto t_start = chrono::steady_clock::now();
    
    // Appel de la fonction de tri (doit être définie dans trie.hpp)
    tout_les_tri(v); 
    
    auto t_end = chrono::steady_clock::now();

    auto duration = chrono::duration_cast<chrono::microseconds>(t_end - t_start).count();

    // SORTIE UNIQUE POUR LE BASH : taille duree comparaisons
    // C'est ce format que le script Bash va découper pour créer le CSV
    cout << n << " " << duration << " " << nb_comparaisons << endl;

    return 0;
}