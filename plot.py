import csv
import matplotlib.pyplot as plt
import os

CSV_FILE = "resultats_complet.csv"

# Lecture du CSV
data = {}
with open(CSV_FILE) as f:
    reader = csv.DictReader(f, delimiter=';')
    for row in reader:
        alg  = row['algo']
        t    = int(row['type_tableau'])
        n    = int(row['taille'])
        dur  = int(row['duree_micro'])
        comp = int(row['comparaisons'])
        data.setdefault((alg, t), []).append((n, dur, comp))

slow = ['bubble', 'selection', 'insertion']
fast = ['sort', 'quicksort', 'quicksortrnd']
colors = {
    'sort':        'blue',
    'bubble':      'red',
    'selection':   'orange',
    'insertion':   'purple',
    'quicksort':   'green',
    'quicksortrnd':'goldenrod',
}
type_names = {
    1: 'Aléatoire',
    2: 'Moitié trié',
    3: 'Moitié inversé',
}

os.makedirs("plots", exist_ok=True)

for t in [1, 2, 3]:
    for group, label in [(slow, 'slow'), (fast, 'fast')]:
        # --- Temps ---
        fig, ax = plt.subplots(figsize=(9, 5))
        for alg in group:
            pts = sorted(data.get((alg, t), []))
            if pts:
                ns   = [p[0] for p in pts]
                durs = [p[1] / 1000 for p in pts]  # microsecondes → millisecondes
                ax.plot(ns, durs, color=colors[alg], label=alg, linewidth=2)
        ax.set_xlabel("Taille du tableau (n)")
        ax.set_ylabel("Temps (ms)")
        ax.set_title(f"Temps — {type_names[t]} — algos {label}")
        ax.legend()
        ax.grid(True, linestyle='--', alpha=0.4)
        fname = f"plots/temps_type{t}_{label}.pdf"
        fig.savefig(fname)
        plt.close(fig)
        print(f"Généré : {fname}")

        # --- Comparaisons ---
        fig, ax = plt.subplots(figsize=(9, 5))
        for alg in group:
            pts = sorted(data.get((alg, t), []))
            if pts:
                ns   = [p[0] for p in pts]
                comp = [p[2] for p in pts]
                ax.plot(ns, comp, color=colors[alg], label=alg, linewidth=2)
        ax.set_xlabel("Taille du tableau (n)")
        ax.set_ylabel("Nombre de comparaisons")
        ax.set_title(f"Comparaisons — {type_names[t]} — algos {label}")
        ax.legend()
        ax.grid(True, linestyle='--', alpha=0.4)
        fname = f"plots/comparaisons_type{t}_{label}.pdf"
        fig.savefig(fname)
        plt.close(fig)
        print(f"Généré : {fname}")

print("\nTout généré dans le dossier plots/")
