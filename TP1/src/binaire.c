/*
*********************************************
1.9 - Affichage d'un nombre en format binaire
*********************************************

Écrivez un programme nommé binaire.c dans la fonction main() qui utilise une boucle for pour afficher une variable de type int 
en format binaire. 
Il est important de noter que la fonction printf en C n'a pas de code de conversion dédié pour afficher un nombre en notation 
binaire, contrairement à 'x' pour l'hexadécimal ou 'o' pour l'octal. Pour résoudre ce problème, vous devrez développer votre 
propre code pour convertir un nombre entier en sa représentation binaire. Utilisez la division par 2 et le reste de la 
division (%) pour obtenir chaque chiffre binaire. Affichez ensuite ces chiffres de manière appropriée pour obtenir la 
représentation binaire complète du nombre.

Testez votre code en utilisant les cinq nombres suivants : 0, 4096, 65536, 65535, 1024, et affichez leur représentation binaire 
correspondante. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

long long convert (int valeur) {
    int i, curr_octet;
    char bin_val[33];
    char temp[34];
    long long resultat;

    for (i=valeur; i>0; i=i/2) {
        if (i%2 == 0)
            curr_octet=0;
        else 
            curr_octet=1;
        
        printf("%d",curr_octet);
        strcpy (bin_val, temp);
        snprintf(temp, sizeof(bin_val), "%d%s", curr_octet,bin_val);
    } 
    resultat = strtoll(bin_val, NULL, 10);
    return (resultat);
}

int main (void) {
    int nb_dec;
    long long nb_bin=0;
    printf("Entrez un entier afin de connaitre sa valeur binaire: ");
    scanf("%d", &nb_dec);

    nb_bin = convert (nb_dec);

    printf("La valeur binaire de %d est %08lld\n", nb_dec, nb_bin);
    return (0);
}