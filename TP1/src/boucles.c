/*
Affichage d'un triangle rectangle avec des boucles
Écrivez un programme nommé boucles.c dans la fonction main() qui utilise des boucles for pour afficher un triangle rectangle. La taille du triangle sera déterminée par la valeur de la variable compteur, qui doit être strictement inférieure à 10.
Voici un exemple de ce que le programme doit afficher lorsque compteur est égal à 5 :

*
* *
* # *
* # # *
* * * * * 
*/

#include <stdio.h>
#include <string.h>

int main () {

int i, hauteur;
printf ("Entrez la hauteur souhaitée du triangle rectangle : ");
scanf ("%d", &hauteur);
printf ("Affichage d'un triangle rectangle de hauteur %d\n", hauteur);

for (i=1; i <=hauteur; i++) {
    for (j=1; )
    printf ("* ");
    }
return (0);
}