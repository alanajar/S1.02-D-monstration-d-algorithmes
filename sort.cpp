#include <algorithm>
#include "trie.hpp"
using namespace std ;
bool mon_comparateur(int a, int b) {
    nb_comparaisons++; // À chaque fois que std::sort compare deux nombres, il appelle cette fonction
    return a < b;
}

void tout_les_tri(std::vector<int>& v) {
    sort(v.begin(), v.end(), mon_comparateur);
}