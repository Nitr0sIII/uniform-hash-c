# Uniform Hash C

> 📌 **This documentation is available in two versions / Cette documentation est disponible en deux versions**
>
> - **English**: See section [## English Version](#english-version) below
> - **Français**: Voir la section [## Version Française](#version-française) ci-dessous

---

# English Version

## 📝 Description

**Uniform Hash C** is a small C project that builds a histogram from hashed words.

The project reads text lines, hashes each word with a custom 64-bit function, then distributes the results into a fixed number of buckets using the modulo of the hash value. It is useful to visualize how evenly a hash function spreads data across a set of cells.

The repository contains **two programs**:

- The **simple program** `uniformHash`, which reads the bundled word list
- The **command-line program** `uniformHashCommandFormat`, which reads words from standard input

## 📐 Principle

### Uniform Hash Histogram

Each input word is transformed into a 64-bit hash value. The result is then mapped into one histogram cell:

```text
hash(word) -> cell = hash(word) % size
```

The histogram counts how many words fall into each cell.

The hash function uses:

- A fixed initial value
- An addition of each character code
- A multiplication by a large constant
- A bit rotation to mix the bits

## 🔐 Core Operations

1. **Initialization**:
   - Read the histogram size from the command line
   - Allocate an array of counters
   - Start with all counters at zero

2. **Hashing**:
   - Traverse each character of the word
   - Update the 64-bit hash accumulator
   - Return the final mixed value

3. **Distribution**:
   - Compute the bucket index with `hash % size`
   - Increment the corresponding histogram cell

4. **Display**:
   - Print the histogram in a readable console format
   - Show the number of words stored in each cell

5. **Cleanup**:
   - Release the allocated histogram memory
   - Close the input file when needed

## 📂 Project Structure

```text
uniform-hash-c/
├── Makefile                     # Build configuration
├── README.md                    # Documentation (this file)
├── data/
│   ├── frenchWordsList.txt      # Default word list used by the file-based executable
│   └── histo.txt                # Example histogram output / sample data
├── include/
│   └── hashManagement.h         # Constants and function prototypes
└── src/
    ├── hashFonctions.c          # Hashing and histogram helpers
    ├── uniformHash.c            # File-based demo program
    └── uniformHashCommandFormat.c # stdin-based demo program
```

## ✨ Features

- **Custom hash function**: 64-bit hashing with bit mixing
- **Histogram generation**: Count word distribution across fixed buckets
- **File-based mode**: Process the bundled French word list automatically
- **stdin mode**: Pipe any text source into the program
- **Simple memory management**: Allocate and free only what is needed
- **Minimal dependencies**: Standard C library only

## 🔧 Requirements

- GCC (GNU Compiler Collection)
- Make
- Bash or a Unix/Linux terminal
- No external dependencies beyond the standard C library

## 💾 Build & Run

```bash
make                                  # Compile both executables
./uniformHash 10                      # Read the bundled word list and build a histogram with 10 cells
./uniformHashCommandFormat 10         # Read words from stdin and build a histogram with 10 cells
make clean                            # Remove object files and executables
```

## 🚀 Usage

### 1️⃣ File-Based Version

The `uniformHash` program:

- Opens `./data/frenchWordsList.txt`
- Reads each line as a word
- Hashes every word
- Adds it to the histogram
- Prints the final distribution

### 2️⃣ Command-Line Version

The `uniformHashCommandFormat` program:

- Reads words from standard input
- Removes end-of-line characters
- Hashes each input line
- Adds it to the histogram
- Prints the final distribution

## 💡 Usage Examples

### Example 1: File-Based Version

```bash
$ ./uniformHash 10

Histogram
Cell [0] : 32374 words
Cell [1] : 32464 words
Cell [2] : 32480 words
Cell [3] : 32230 words
Cell [4] : 32249 words
Cell [5] : 32043 words
Cell [6] : 32268 words
Cell [7] : 32680 words
Cell [8] : 32434 words
Cell [9] : 32356 words
```

### Example 2: stdin Version

```bash
$ ./uniformHashCommandFormat 10 < ./data/frenchWordsList.txt > ./data/histo.txt

Histogram
Cell [0] : ... words
Cell [1] : ... words
Cell [2] : ... words
Cell [3] : ... words
Cell [4] : ... words
Cell [5] : ... words
Cell [6] : ... words
Cell [7] : ... words
Cell [8] : ... words
Cell [9] : ... words
```

This command means:

- `10` is the histogram size, so the program creates 10 buckets
- `< ./data/frenchWordsList.txt` sends the word list to standard input
- `> ./data/histo.txt` saves the program output into `data/histo.txt`
- the program reads each line, hashes it, updates the histogram, then prints the final distribution

## ✅ Test Results & Validation

### Original Hash Function

The hash function uses a **custom approach** combining well-known mathematical constants:

- **Fibonacci constant** for multiplication
- **Euler's number (e)** for intermediate addition
- **Pi (π)** for another addition
- **Square root of 2 (√2)** for an additional multiplication
- **Bit rotation (21 bits)** to thoroughly mix the bits

This combination ensures **exceptional uniform distribution**.

### Verified Distribution

**Test with 100 buckets** (~327,000 words):

```
Minimum : 3,076 words (Cell [12])
Maximum : 3,404 words (Cell [27])
Range   : ~328 words
Average : ~3,270 words/cell
```

→ Variance: **< 10%** ✅

**Test with 8 buckets** (~327,000 words):

```
Cell [0] : 40,583 words
Cell [1] : 40,138 words
Cell [2] : 40,207 words
Cell [3] : 40,352 words
Cell [4] : 40,771 words
Cell [5] : 40,481 words
Cell [6] : 40,360 words
Cell [7] : 40,686 words
```

→ Distribution **highly balanced** with no empty cells

### Conclusion

✅ Hash function is **original** and **performant**  
✅ Uniform distribution **confirmed** by tests  
✅ No "hot spots" or imbalance detected

## ⚙️ Histogram Size Limit

The histogram size is fully configurable from the command line. A positive integer is expected.

Each input word is mapped to a cell with:

```text
cell = hash(word) % size
```

The larger the size, the more buckets are available to spread the data.

## 📄 License

This project is provided for **educational and demonstration purposes** only.

---

**Author**: Nitros
**Date**: April 2026
**Language**: C

---

# Version Française

## 📝 Description

**Uniform Hash C** est un petit projet en C qui construit un histogramme à partir de mots hachés.

Le projet lit des lignes de texte, hache chaque mot avec une fonction 64 bits personnalisée, puis répartit les résultats dans un nombre fixe de cases grâce au modulo de la valeur de hachage. Il permet de visualiser à quel point une fonction de hash distribue les données de manière uniforme.

Le dépôt contient **deux programmes** :

- Le **programme simple** `uniformHash`, qui lit la liste de mots fournie
- Le **programme en ligne de commande** `uniformHashCommandFormat`, qui lit les mots depuis l’entrée standard

## 📐 Principe

### Histogramme de hash uniforme

Chaque mot en entrée est transformé en une valeur de hash sur 64 bits. Le résultat est ensuite envoyé dans une case de l’histogramme :

```text
hash(mot) -> case = hash(mot) % taille
```

L’histogramme compte combien de mots tombent dans chaque case.

La fonction de hash utilise :

- Une valeur initiale fixe
- L’ajout du code de chaque caractère
- Une multiplication par une grande constante
- Une rotation binaire pour mieux mélanger les bits

## 🔐 Opérations principales

1. **Initialisation** :
   - Lire la taille de l’histogramme depuis la ligne de commande
   - Allouer un tableau de compteurs
   - Initialiser tous les compteurs à zéro

2. **Hachage** :
   - Parcourir chaque caractère du mot
   - Mettre à jour l’accumulateur de hash sur 64 bits
   - Retourner la valeur finale mélangée

3. **Répartition** :
   - Calculer l’indice de la case avec `hash % taille`
   - Incrémenter la case correspondante dans l’histogramme

4. **Affichage** :
   - Afficher l’histogramme dans un format lisible
   - Montrer le nombre de mots stockés dans chaque case

5. **Nettoyage** :
   - Libérer la mémoire allouée pour l’histogramme
   - Fermer le fichier d’entrée lorsque c’est nécessaire

## 📂 Structure du projet

```text
uniform-hash-c/
├── Makefile                     # Configuration de compilation
├── README.md                    # Documentation (ce fichier)
├── data/
│   ├── frenchWordsList.txt      # Liste de mots utilisée par la version fichier
│   └── histo.txt                # Exemple de sortie d’histogramme / données d’exemple
├── include/
│   └── hashManagement.h         # Constantes et prototypes des fonctions
└── src/
    ├── hashFonctions.c          # Fonctions de hash et helpers d’histogramme
    ├── uniformHash.c            # Programme de démonstration basé sur un fichier
    └── uniformHashCommandFormat.c # Programme de démonstration basé sur stdin
```

## ✨ Fonctionnalités

- **Fonction de hash personnalisée** : hachage 64 bits avec mélange des bits
- **Génération d’histogramme** : comptage de la distribution des mots dans des cases fixes
- **Mode fichier** : traitement automatique de la liste de mots française fournie
- **Mode stdin** : possibilité de passer n’importe quelle source texte via un pipe
- **Gestion mémoire simple** : allocation et libération strictement nécessaires
- **Dépendances minimales** : uniquement la bibliothèque standard C

## 🔧 Prérequis

- GCC (GNU Compiler Collection)
- Make
- Bash ou terminal Unix/Linux
- Aucune dépendance externe en dehors de la bibliothèque standard C

## 💾 Compilation et exécution

```bash
make                                  # Compile les deux exécutables
./uniformHash 10                      # Lit la liste de mots fournie et construit un histogramme de 10 cases
./uniformHashCommandFormat 10         # Lit les mots depuis stdin et construit un histogramme de 10 cases
make clean                            # Supprime les fichiers objets et les exécutables
```

## 🚀 Utilisation

### 1️⃣ Version basée sur un fichier

Le programme `uniformHash` :

- Ouvre `./data/frenchWordsList.txt`
- Lit chaque ligne comme un mot
- Hache chaque mot
- L’ajoute à l’histogramme
- Affiche la distribution finale

### 2️⃣ Version en ligne de commande

Le programme `uniformHashCommandFormat` :

- Lit les mots depuis l’entrée standard
- Supprime les caractères de fin de ligne
- Hache chaque ligne reçue
- L’ajoute à l’histogramme
- Affiche la distribution finale

## 💡 Exemples d’utilisation

### Exemple 1 : Version basée sur un fichier

```bash
$ ./uniformHash 10

Histogram
Cell [0] : 32374 words
Cell [1] : 32464 words
Cell [2] : 32480 words
Cell [3] : 32230 words
Cell [4] : 32249 words
Cell [5] : 32043 words
Cell [6] : 32268 words
Cell [7] : 32680 words
Cell [8] : 32434 words
Cell [9] : 32356 words
```

### Exemple 2 : Version stdin

```bash
$ ./uniformHashCommandFormat 10 < ./data/frenchWordsList.txt > ./data/histo.txt

Histogram
Cell [0] : ... words
Cell [1] : ... words
Cell [2] : ... words
Cell [3] : ... words
Cell [4] : ... words
Cell [5] : ... words
Cell [6] : ... words
Cell [7] : ... words
Cell [8] : ... words
Cell [9] : ... words
```

Cette commande signifie :

- `10` est la taille de l’histogramme, donc le programme crée 10 cases
- `< ./data/frenchWordsList.txt` envoie la liste de mots dans l’entrée standard
- `> ./data/histo.txt` enregistre la sortie du programme dans `data/histo.txt`
- le programme lit chaque ligne, la hache, met à jour l’histogramme, puis affiche la distribution finale

## ✅ Résultats de test et validation

### Fonction de hash originale

La fonction de hash utilise une **approche personnalisée** combinant des constantes mathématiques bien connues :

- **Constante de Fibonacci** pour la multiplication
- **Nombre d'Euler (e)** pour l'addition intermédiaire
- **Pi (π)** pour une autre addition
- **Racine carrée de 2 (√2)** pour une multiplication supplémentaire
- **Rotation de bits (21 bits)** pour bien mélanger les bits

Cette combinaison garantit une **distribution uniforme** exceptionnelle.

### Distribution vérifiée

**Test avec 100 cases** (~327 000 mots) :

```
Minimum : 3 076 mots (Case [12])
Maximum : 3 404 mots (Case [27])
Écart   : ~328 mots
Moyenne : ~3 270 mots/case
```

→ Variance : **< 10%** ✅

**Test avec 8 cases** (~327 000 mots) :

```
Case [0] : 40 583 mots
Case [1] : 40 138 mots
Case [2] : 40 207 mots
Case [3] : 40 352 mots
Case [4] : 40 771 mots
Case [5] : 40 481 mots
Case [6] : 40 360 mots
Case [7] : 40 686 mots
```

→ Distribution **très équilibrée** avec aucune cellule vide

### Conclusion

✅ Fonction de hash **originale** et **performante**  
✅ Distribution uniforme **confirmée** sur les tests  
✅ Aucun "hot spot" ou déséquilibre détecté

## ⚙️ Limite de taille de l’histogramme

La taille de l’histogramme est entièrement configurable depuis la ligne de commande. Un entier positif est attendu.

Chaque mot en entrée est envoyé dans une case avec :

```text
case = hash(mot) % taille
```

Plus la taille est grande, plus il y a de cases pour répartir les données.

## 📄 License

Ce projet est mis à disposition à **titre éducatif et de démonstration** uniquement.

---

**Auteur** : Nitros
**Date** : Avril 2026
**Langage** : C
