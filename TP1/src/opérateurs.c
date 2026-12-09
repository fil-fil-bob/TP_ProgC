/*
****************************************************
Utilisation des opérateurs arithmétiques et logiques
****************************************************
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
#include <math.h>

int main () {

int a = 16;
int b = 3;
signed int res; // pour afficher un entier non signé (unsigned int), on utilise %u

res = a+b;
printf ("La somme de %d + %d vaut %d\n",a,b,res);

res = b-a;
printf ("La soustraction de %d - %d vaut %d\n",b,a,res);

res = a*b;
printf ("La multiplication de %d * %d vaut %d\n",a,b,res);

res = a/b;
printf ("La division de %d / %d vaut %d\n",a,b,res);

res = modulo(a/b);
printf ("La division de %d / %d vaut %d\n",a,b,res);

return (0);
}
