# Calculatrice Simple en C

Mini-projet réalisé dans le cadre du **TP Git & GitHub**.  
Il s'agit d'une calculatrice en langage C permettant d'effectuer les quatre opérations de base (addition, soustraction, multiplication et division) à l'aide de fonctions réparties sur plusieurs fichiers.

## Structure du projet
- `calc.h` : déclarations des fonctions arithmétiques.
- `calc.c` : implémentation des fonctions arithmétiques.
- `main.c` : interface en ligne de commande et appel des fonctions.

## Compilation et exécution
```bash
gcc main.c calc.c -o calculatrice
./calculatrice
