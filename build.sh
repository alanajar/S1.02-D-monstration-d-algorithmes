#!/usr/bin/bash

# 1. Préparation des fichiers
OUTPUT_FILE="resultats_complet.csv"
# Création de l'en-tête du fichier CSV
echo "algo;taille;type_tableau;duree_micro;comparaisons" > $OUTPUT_FILE

# 2. Compilation du main (une seule fois)
echo "--- Compilation du module principal ---"
g++ -Wall -Ofast -c main.cpp -o main.o

# 3. Boucle principale sur les algorithmes
for alg in sort bubble selection insertion quicksort quicksortrnd
do
    # Compilation de l'algorithme spécifique
    g++ -Wall -Ofast -c "$alg.cpp" -o "$alg.o"
    g++ -Wall -Ofast main.o "$alg.o" -o "${alg}_runner"

    # Boucle sur les types de tableaux (1: aléatoire, 2: trié, 3: inversé)
    for t in 1 2 3
    do
        echo "  > Type de tableau: $t"

        # On teste des tailles de 1000 à 100 000 par pas de 1000
        for i in `seq 1 100`
        do
            n=$((i * 1000))
            echo "    [$alg] type=$t n=$n..."
            result=$(timeout 1m ./"${alg}_runner" "$n" "$t")
            ret=$?
            if [ $ret -eq 0 ]; then
                duree=$(echo $result | cut -d' ' -f2)
                comp=$(echo $result | cut -d' ' -f3)
                echo "$alg;$n;$t;$duree;$comp" >> "$OUTPUT_FILE"
            else
                echo "    TIMEOUT ou ERREUR sur $alg (n=$n)"
                break
            fi
        done
    done

    # Nettoyage de l'exécutable temporaire
    rm "${alg}_runner" "$alg.o"
done
