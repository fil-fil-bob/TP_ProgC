/*
*******************************************************
1.2 - Calcul de l'aire et du périmètre d'un cercle en C
*******************************************************

À l'intérieur du fichier cercle.c, écrivez un programme en C qui calcule à la fois l'aire et le périmètre d'un cercle. Utilisez une variable rayon de type float ou double pour stocker le rayon du cercle.

À l'intérieur de la fonction main(), effectuez les opérations suivantes :

    Mettez la valeur du rayon du cercle.
    Calculez l'aire du cercle en utilisant la formule aire = pi * rayon * rayon (où pi peut être approximé à 3.14159). Vous pouvez utiliser la constante M_PI de <math.h> pour la valeur de pi (π), si vous le souhaitez (ce n'est pas obligatoire).
    Calculez le périmètre du cercle en utilisant la formule périmètre = 2 * pi * rayon.

Affichez les valeurs calculées de l'aire et du périmètre du cercle.

Compilez le fichier cercle.c en utilisant GCC pour créer un exécutable nommé "cercle". Vous pouvez utiliser la commande suivante dans le terminal :

$ gcc -o cercle cercle.c -lm

L'option -lm est utilisée pour lier la bibliothèque mathématique standard (<math.h>). */
#include <stdio.h>
#include <string.h>
#include <math.h>

int main() {
const pi=M_PI;
// double pi = 3.14159;
double rayon = 6;
    printf("L'air du cercle = %f\n", pi*(rayon*rayon));
   printf("Le périmètre du cercle = %f\n", pi*(rayon+rayon));
}

