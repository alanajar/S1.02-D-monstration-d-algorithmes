#include "trie.hpp"
using namespace std ;
void  tout_les_tri(vector<int>& v) {
    int n = v.size();
    for (int i = 1; i < n; i++) {
        int cle = v[i];
        int j = i - 1;

        // Cas particulier du while : 
        // On compte la comparaison qui va être faite dans le while
        while (j >= 0) {
            nb_comparaisons++; // On compte la comparaison v[j] > cle
            if (v[j] > cle) {
                v[j + 1] = v[j];
                j--;
            } else {
                // Si la condition est fausse, le while s'arrête, 
                // mais la comparaison a bien eu lieu !
                break; 
            }
        }
        v[j + 1] = cle;
    }
}