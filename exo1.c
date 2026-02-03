#include <stdio.h>

int main() {
    int n, i, x;
    int nb_impairs = 0;
    int nb_pairs = 0;
    int somme_pairs = 0;
    int somme_negatifs = 0;
    float moyenne;

    printf("Entrer le nombre d'entiers : ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        printf("Entrer l'entier %d : ", i);
        scanf("%d", &x);

        if(x % 2 != 0) {
            somme_impairs += x;
            nb_impairs++;
}
    printf("Le nombre d'entiers impairs est : %d\n", nb_impairs);
}
    return 0;
}
