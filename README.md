# Projet Graphe C++

## 📋 Description

Ce projet implémente une bibliothèque complète de manipulation de graphes en C++ utilisant des patrons de classes génériques (templates). Il permet de créer, manipuler et analyser des graphes orientés et non orientés, avec support pour les cycles hamiltoniens.

## 🏗️ Architecture

Le projet est structuré autour de trois classes principales :

### Classes Génériques

- **PArc** : Représente un arc (arête) d'un graphe
  - Sommet de départ
  - Sommet d'arrivée
  - Information associée (poids, coût, etc.)

- **PSommet** : Représente un sommet d'un graphe
  - Numéro unique du sommet
  - Liste des arcs partant du sommet
  - Liste des arcs arrivant au sommet
  - Information associée

- **PGraphOrient** : Représente un graphe orienté
  - Liste de sommets
  - Liste d'arcs
  - Méthodes de manipulation et d'analyse
  - Calcul de cycle hamiltonien
  - Calcul de coût de cycle

- **PGraph** : Hérite de PGraphOrient pour représenter un graphe non orienté

## 🚀 Fonctionnalités

### Création de Graphes

Le projet supporte plusieurs méthodes de création :

1. **Par constructeur par défaut** : Graphe vide
2. **Par listes de sommets et arcs** : Construction directe
3. **Par fichier texte** : Lecture depuis un fichier au format spécifique

#### Format du fichier

```
NBSommets=<nombre>
NBArcs=<nombre>
Sommets=[
Numero=<id1>
Numero=<id2>
...
]
Arcs=[
Debut=<id>, Fin=<id>
...
]
```

### Algorithmes

- **Cycle Hamiltonien** : Recherche d'un cycle passant par tous les sommets exactement une fois
- **Calcul de coût** : Calcul du coût total d'un cycle

## 📁 Structure des fichiers

```
GrapheCPP/
├── ProjetCGraphecpp/
│   ├── main.cpp                      # Point d'entrée du programme
│   ├── PArc.h                        # Déclaration de la classe Arc
│   ├── PArc.th                       # Implémentation template de Arc
│   ├── PSommet.h                     # Déclaration de la classe Sommet
│   ├── PSommet.th                    # Implémentation template de Sommet
│   ├── PGraphOrient.h                # Déclaration du graphe orienté
│   ├── PGraphOrient.th               # Implémentation template du graphe orienté
│   ├── PGraph.h                      # Déclaration du graphe non orienté
│   ├── PGraph.th                     # Implémentation template du graphe non orienté
│   └── ProjetCGraphecpp.vcxproj      # Fichier projet Visual Studio
├── fichier.txt                       # Exemple de fichier de graphe
└── ProjetCGraphecpp.sln              # Solution Visual Studio
```

## 💻 Compilation et Exécution

### Prérequis

- Visual Studio 2019 ou supérieur
- Compilateur C++ supportant C++11 minimum

### Compilation

1. Ouvrir le fichier `ProjetCGraphecpp.sln` avec Visual Studio
2. Configurer en mode Release (x64)
3. Compiler le projet (Build > Build Solution)

### Exécution

L'exécutable sera généré dans : `x64/Release/ProjetCGraphecpp.exe`

## 📝 Exemple d'utilisation

```cpp
// Création des sommets
vector<PSommet<PArc<>>*> sommets;
sommets.push_back(new PSommet<PArc<>>(1));
sommets.push_back(new PSommet<PArc<>>(2));
sommets.push_back(new PSommet<PArc<>>(3));

// Création des arcs avec coûts
vector<PArc<>*> arcs;
arcs.push_back(new PArc<>(1, 2, 5));  // Arc de 1 vers 2, coût 5
arcs.push_back(new PArc<>(2, 3, 3));  // Arc de 2 vers 3, coût 3
arcs.push_back(new PArc<>(3, 1, 4));  // Arc de 3 vers 1, coût 4

// Création du graphe orienté
PGraphOrient<PSommet<PArc<>>, PArc<>> graphe(sommets, arcs);

// Recherche d'un cycle hamiltonien à partir du sommet 1
vector<PSommet<PArc<>>*> cycle = graphe.GORcycleHamilton(1);

// Calcul du coût du cycle
unsigned int cout = graphe.GORcalculerCoutCycle(cycle);

// Affichage du cycle
for (auto sommet : cycle) {
    cout << sommet->SOMlireNumSommet() << " --> ";
}
cout << "Coût total = " << cout << endl;
```

## 🔧 Fonctionnalités Avancées

### Généricité

Le projet utilise des templates C++ pour permettre :
- Des types d'informations personnalisés pour les sommets et arcs
- Une réutilisabilité maximale du code
- Une flexibilité dans la gestion des données

### Gestion Mémoire

- Utilisation de pointeurs pour la gestion dynamique
- Destructeurs appropriés pour éviter les fuites mémoire
- Support des constructeurs de copie

## 📊 Exemple de démonstration

Le fichier `main.cpp` contient un exemple complet avec :
- 6 sommets (numérotés 15, 1, 2, 3, 4, 5)
- Un graphe complet où chaque sommet est connecté à tous les autres
- Recherche et affichage d'un cycle hamiltonien
- Calcul et affichage du coût du cycle

## 🤝 Contribution

Ce projet est un projet académique démontrant l'utilisation de :
- La programmation orientée objet en C++
- Les templates et la généricité
- Les structures de données (graphes)
- Les algorithmes de graphes (cycle hamiltonien)

## 📄 Licence

Projet académique - Libre d'utilisation pour des fins éducatives.

## ✍️ Auteur
Aetis404
Projet développé dans le cadre d'un cours de programmation C++.
