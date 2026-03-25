#include "trie.hpp"

using namespace std ;
void tout_les_tri(vector<int>& v) {
    size_t n = v.size();
    for (size_t i = 0; i < n - 1; i++) {
        bool echange = false;
        for (size_t j = 0; j < n - i - 1; j++) {
            nb_comparaisons++;
            if (v[j] > v[j + 1]) {
                int aux = v[j];
                v[j] = v[j + 1];
                v[j + 1] = aux;
                echange = true;
            }
        }
        if (!echange) {
            break;
        }
    }
}