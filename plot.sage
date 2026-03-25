import os

def readFile(nom):
    v = []
    if os.path.exists(nom):
        with open(nom) as f:
            for line in f:
                v.append([float(x) for x in line.split()])
    return v

slow = ['bubble', 'selection', 'insertion']
fast = ['sort', 'quicksort', 'quicksortrnd']
colors = {
    'sort': 'blue',
    'bubble': 'red',
    'selection': 'orange',
    'insertion': 'purple',
    'quicksort': 'green',
    'quicksortrnd': 'yellow'
}
type_names = {
    1: 'all random',
    2: 'half sorted',
    3: 'half reversed'
}

for t in [1, 2, 3]:
    p = Graphics()
    for alg in slow:
        data = readFile(alg + str(t) + '.data')
        if data:
            p += line([(x[0], x[1]) for x in data], rgbcolor=colors[alg], legend_label=alg, thickness=2)
    p.axes_labels(['Taille du vecteur', 'Temps (microsecondes)'])
    p.set_legend_options(title=type_names[t])
    save(p, 'plot_type' + str(t) + '_slow.pdf')

for t in [1, 2, 3]:
    p = Graphics()
    for alg in fast:
        data = readFile(alg + str(t) + '.data')
        if data:
            p += line([(x[0], x[1]) for x in data], rgbcolor=colors[alg], legend_label=alg, thickness=2)
    p.axes_labels(['Taille du vecteur', 'Temps (microsecondes)'])
    p.set_legend_options(title=type_names[t])
    save(p, 'plot_type' + str(t) + '_fast.pdf')
