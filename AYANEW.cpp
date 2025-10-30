#include <stdio.h>

int main() {
    int a, b, r;

    printf("Donner le premier entier : ");
    scanf("%d", &a);

    printf("Donner le deuxieme entier : ");
    scanf("%d", &b);

    while (b != 0) {
        r = a % b;
        a = b;
        b = r;
    }

    printf("Le PGCD est : %d\n", a);

    return 0;
}
