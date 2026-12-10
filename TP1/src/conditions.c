/*
*********************************************
1.7 - Conditions et boucles avec divisibilité
*********************************************

Écrivez un programme en C nommé conditions.c qui effectue les tâches suivantes :

    Utilisez une boucle for pour parcourir les nombres de 1 à 1000.

    Pour chaque nombre, vérifiez les conditions suivantes :
        Si le nombre est divisible par 5 ou par 7, ajoutez-le à une variable somme.
        Si le nombre est divisible par 11, ne l'ajoutez pas à somme et passez directement au nombre suivant (utilisez continue).

    Si la somme dépasse 5000 à tout moment, arrêtez immédiatement la boucle (utilisez break).

    Affichez la somme finale après avoir terminé la boucle ou après avoir interrompu le calcul si la somme a dépassé 5000. */

#include <stdio.h>
#include <string.h>

int main () {

int i, nb=1, fin=1000, somme=0, limite=5000;
    i=nb;
    for (i=1; i<=fin; i++) {
        if (i%11 == 0) {
        continue;}
        if (i%5 == 0 || i%7 == 0)
            somme = somme + i;
        if (somme > limite)
            break;
    }

    printf ("La somme totale des nombres (limite %d) entre %d et %d modulo 5 et 7 est de %d\n", limite, nb, fin, somme);
    return (0);
}