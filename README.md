# S1.02 — Démonstration d'algorithmes de tri

Ce projet compare six algorithmes de tri sur des tableaux de différentes tailles et formes, pour observer concrètement la différence entre complexité O(n²) et O(n log n).

## Les algorithmes testés

- **Tri à bulles** (bubble) — le classique lent
- **Tri par insertion** (insertion)
- **Tri par sélection** (selection)
- **Tri rapide pivot fixe** (quicksort) — premier élément comme pivot
- **Tri rapide pivot aléatoire** (quicksortrnd)
- **std::sort** de C++ — la référence de la bibliothèque standard

## Structure des données testées

Chaque algorithme est testé sur trois formes de tableau, pour des tailles de 1 000 à 100 000 éléments :

| Type | Description |
|------|-------------|
| 1 | Entièrement aléatoire |
| 2 | Première moitié triée, seconde aléatoire |
| 3 | Première moitié inversée, seconde aléatoire |

## Comment lancer

### 1. Générer les données

```bash
chmod +x build.sh
./build.sh
```

Le script compile tout, exécute les tris et enregistre les résultats dans `resultats_complet.csv`.

### 2. Visualiser les courbes

Ouvrir SageMath et exécuter le fichier `plot.sage` — il génère six fichiers PDF, séparant les algorithmes lents des rapides pour que les graphiques restent lisibles.

## Ce que mesure le projet

Pour chaque test, on enregistre :
- le **temps d'exécution** en microsecondes
- le **nombre de comparaisons** effectuées

Les résultats confirment ce qu'on attend : les tris quadratiques explosent à partir de ~20 000 éléments, tandis que quicksort et std::sort restent linéaires en pratique.

## Dépendances

- `g++` avec support C++11 minimum
- `SageMath` pour les graphiques
