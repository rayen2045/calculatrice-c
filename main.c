#include <stdio.h>
#include "operations.h"

int main(void) {
    int a, b;
    char op;

    printf("Entrez un calcul (exemple : 5 + 3) : ");
    scanf("%d %c %d", &a, &op, &b);

    if (op == '+') {
        printf("Resultat : %d\n", addition(a, b));
    } else if (op == '-') {
        printf("Resultat : %d\n", soustraction(a, b));
    } else if (op == '*') {
        printf("Resultat : %d\n", multiplication(a, b));
    } else if (op == '/') {
        if (b == 0) {
            printf("Erreur : division par zero\n");
        } else {
            printf("Resultat : %d\n", division(a, b));
        }
    } else {
        printf("Operateur inconnu\n");
    }

    return 0;
}
