#include "trie.hpp"
using namespace std ;
void tout_les_tri(vector<int>& v) 
{
    size_t n = v.size();
    for (size_t i = 0; i < n - 1; i++) {
        size_t minn = i;
        for (size_t j = i + 1; j < n; j++) {
            nb_comparaisons++;
            if (v[j] < v[minn]) {
                minn = j;
            }
        }
        if (minn != i) {
            int aux = v[i];
            v[i] = v[minn];
            v[minn] = aux;
        }
    }
}