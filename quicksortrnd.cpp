#include <cstdlib>
#include "trie.hpp"
using namespace std ;
void tout_les_tri(vector<int>& v) {
    
    if (v.size() >= 1) {
        size_t i = rand() % v.size();
        int pivot = v[i];
        vector<int> v1, v2, v3;      
        for (int x : v) {
            if (x < pivot){
                nb_comparaisons++;
                v1.push_back(x);
            }
            else if (x > pivot)
                {
                nb_comparaisons++;
                v3.push_back(x);
            }
            else
                {
                nb_comparaisons++;
                v2.push_back(x);
            }
        }
        tout_les_tri(v1);
        tout_les_tri(v3);
        v = v1;
        v.insert(v.end(), v2.begin(), v2.end());
        v.insert(v.end(), v3.begin(), v3.end());
    }
}
