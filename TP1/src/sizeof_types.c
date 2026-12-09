#include <stdio.h>
#include <string.h>

int main () {

printf ("La taille d'un char est de %zu octet\n",sizeof(char));

printf ("La taille d'un short non signé est de %zu octet\n",sizeof(unsigned short));
printf ("La taille d'un short signé est de %zu octet\n",sizeof(signed short));

printf ("La taille d'un int non signé est de %zu octet\n",sizeof(unsigned int));
printf ("La taille d'un int signé est de %zu octet\n",sizeof(signed int));

printf ("La taille d'un long int non signé est de %zu octet\n",sizeof(unsigned long int));
printf ("La taille d'un long int signé est de %zu octet\n",sizeof(signed long int));

printf ("La taille d'un long long int non signé est de %zu octet\n",sizeof(unsigned long long int));
printf ("La taille d'un long long int signé est de %zu octet\n",sizeof(signed long long int));

printf ("La taille d'un float est de %zu octet\n",sizeof(float));
printf ("La taille d'un double est de %zu octet\n",sizeof(double));
printf ("La taille d'un long double est de %zu octet\n",sizeof(long double));

return(0);
}
