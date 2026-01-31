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

        if(x % 2 == 0) {
            somme_pairs += x;
            nb_pairs++;
        } else {
            nb_impairs++;
        }

        if(x < 0) {
            somme_negatifs += x;
        }
    }

    if(nb_pairs > 0) {
        moyenne = (float)somme_pairs / nb_pairs;
        printf("La moyenne des entiers pairs est : %.2f\n", moyenne);
    } else {
        printf("Aucun entier pair\n");
    }

    printf("Le nombre d'entiers impairs est : %d\n", nb_impairs);
    printf("La somme des entiers negatifs est : %d\n", somme_negatifs);

    return 0;
}
