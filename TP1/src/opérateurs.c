/*
**********************************************************
1.5 - Utilisation des opérateurs arithmétiques et logiques
**********************************************************
Écrivez un programme nommé opérateurs.c dans la fonction main() qui utilise deux variables a et b avec les valeurs suivantes :
i. a = 16
ii. b = 3

Dans le programme, testez les différents opérateurs arithmétiques et logiques en effectuant les actions suivantes :
    Additionnez a et b et affichez le résultat.
    Soustrayez b de a et affichez le résultat.
    Multipliez a par b et affichez le résultat.
    Divisez a par b et affichez le résultat.
    Utilisez l'opérateur de modulo (%) pour calculer le reste de la division de a par b et affichez le résultat.
    Utilisez un opérateur de comparaison pour vérifier si a est égal à b et affichez le résultat sous forme de booléen.
    Utilisez un opérateur de comparaison pour vérifier si a est supérieur à b et affichez le résultat sous forme de booléen.

*/
#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main () {

int a = 16;
int b = 3;
signed int res; // pour afficher un entier non signé (unsigned int), on utilise %u
bool sont_egaux;

res = a+b;
printf ("La somme de %d + %d vaut %d\n",a,b,res);

res = b-a;
printf ("La soustraction de %d - %d vaut %d\n",b,a,res);

res = a*b;
printf ("La multiplication de %d * %d vaut %d\n",a,b,res);

res = a/b;
printf ("La division de %d / %d vaut %d\n",a,b,res);

res = a/b;
printf ("La division de %d / %d vaut %d\n",a,b,res);

res = a%b;
printf ("La reste de la division (modulo) de %d / %d vaut %d\n",a,b,res);

if (a == b) 
    printf("les nombres %d et %d sont egaux\n", a,b);
else
    printf("les nombres %d et %d sont différents\n", a,b);

if (a > b) 
    printf("le nombre %d est supérieur au nombre %d\n", a,b);
else
    printf("le nombre %d est inférieur au nombre %d\n", a,b);

// L'opérateur == renvoie true (1) si égaux, sinon false (0)
 sont_egaux = (a == b);

// Affichage numérique (1 ou 0)
    printf("Résultat (numérique) : %d\n", sont_egaux);

    // Affichage textuel ("true" ou "false")
    printf("Résultat (texte) : %s\n", sont_egaux ? "true" : "false");
return (0);
}
