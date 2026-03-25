#include "trie.hpp"
using namespace std ;
void tout_les_tri(vector<int>& v) 
{
    size_t n = v.size();
    for (size_t i = 1; i < n; i++) {
        int x = v[i];
        int j = i-1;
        while (j >= 0 && v[j] > x) {
            v[j + 1] = v[j];
            j--;
        }
        v[j + 1] = x;
    }
}