#include <stdio.h>
#include "calc.h"

int main() {
    double num1, num2, resultat;
    char operateur;

    printf("=== Calculatrice Simple en C ===\n");
    printf("Entrez le premier nombre : ");
    scanf("%lf", &num1);

    printf("Entrez l'operateur (+, -, *, /) : ");
    scanf(" %c", &operateur);

    printf("Entrez le deuxieme nombre : ");
    scanf("%lf", &num2);

    switch (operateur) {
        case '+':
            resultat = addition(num1, num2);
            printf("Resultat : %.2lf + %.2lf = %.2lf\n", num1, num2, resultat);
            break;

        case '-':
            resultat = soustraction(num1, num2);
            printf("Resultat : %.2lf - %.2lf = %.2lf\n", num1, num2, resultat);
            break;

        case '*':
            resultat = multiplication(num1, num2);
            printf("Resultat : %.2lf * %.2lf = %.2lf\n", num1, num2, resultat);
            break;

        case '/':
            if (num2 == 0) {
                printf("Erreur : division par zero impossible !\n");
            } else {
                resultat = division(num1, num2);
                printf("Resultat : %.2lf / %.2lf = %.2lf\n", num1, num2, resultat);
            }
            break;

        default:
            printf("Erreur : operateur invalide !\n");
    }

    return 0;
}
