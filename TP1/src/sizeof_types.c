/*
*******************************
1.3 - Tailles des types de base
*******************************

Écrivez un programme nommé sizeof_types.c dans la fonction main() qui affiche 
la taille en octets des différents types de base. Assurez-vous d'inclure à la 
fois les versions signées (signed) et non-signées (unsigned) lorsque cela est pertinent.

Les types à afficher sont les suivants :
i. char
ii. short
iii. int
iv. long int
v. long long int
vi. float
vii. double
viii. long double

Compilez et exécutez le programme pour obtenir les tailles de ces types de données en octets. 
Assurez-vous que toutes les instructions sont incluses dans la fonction main().

Attention : il n'existe pas de versions unsigned ou signed pour les types de données suivants :
    float
    double
    long double */
    
#include <stdio.h>
#include <string.h>

int main () {

printf ("La taille d'un char est de %zu octet\n",sizeof(char));

printf ("La taille d'un short non signé est de %hu octet\n",sizeof(unsigned short));
printf ("La taille d'un short signé est de %hd octet\n",sizeof(signed short));

printf ("La taille d'un int non signé est de %u octet\n",sizeof(unsigned int));
printf ("La taille d'un int signé est de %d octet\n",sizeof(signed int));

printf ("La taille d'un long int non signé est de %lu octet\n",sizeof(unsigned long int));
printf ("La taille d'un long int signé est de %ld octet\n",sizeof(signed long int));

printf ("La taille d'un long long int non signé est de %llu octet\n",sizeof(unsigned long long int));
printf ("La taille d'un long long int signé est de %lld octet\n",sizeof(signed long long int));

printf ("La taille d'un float est de %f octet\n",sizeof(float));
printf ("La taille d'un double est de %lf octet\n",sizeof(double));
printf ("La taille d'un long double est de %Lf octet\n",sizeof(long double));

return(0);
}
