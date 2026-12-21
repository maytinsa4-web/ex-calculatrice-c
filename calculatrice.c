C
#include <stdio.h>

int addition(int a, int b) {
    return a + b;
}

int soustraction(int a, int b) {
    return a - b;
}

int multiplication(int a, int b) {
    return a * b;
}

float division(int a, int b) {
    return (float)a / b;
}

int main() {
    int x, y;
    char op;

    printf("X = ");
    scanf("%d", &x);
    printf("Y = ");
    scanf("%d", &y);

    do {
        printf("Donner l'operateur (+, -, *, /) : ");
        scanf(" %c", &op);
    } while (op != '+' && op != '-' && op != '*' && op != '/');

    switch (op) {
        case '+':
            printf("Le resultat : %d\n", addition(x, y));
            break;
        case '-':
            printf("Le resultat : %d\n", soustraction(x, y));
            break;
        case '*':
            printf("Le resultat : %d\n", multiplication(x, y));
            break;
        case '/':
            if (y == 0) {
                printf("Erreur : division par zero impossible.\n");
            } else {
                printf("Le resultat : %.2f\n", division(x, y));
            }
            break;
        default:
            printf("Operateur invalide.\n");
            break;
    }

    return 0;
}