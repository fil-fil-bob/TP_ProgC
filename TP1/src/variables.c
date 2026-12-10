/*
*************************************************************
1.4 - Affectation et affichage des variables de types de base
*************************************************************

Écrivez un programme nommé variables.c dans la fonction main() qui affecte et affiche 
les valeurs des variables de différents types de base. Assurez-vous d'utiliser à la fois 
les versions signées (signed) et non-signées (unsigned) lorsque cela est pertinent.

Les types de base à traiter sont les suivants :
i. char
ii. short
iii. int
iv. long int
v. long long int
vi. float
vii. double
viii. long double */

#include <stdio.h>
#include <string.h>

int main () {

char a[10];       // %s
short unsigned b; // %hu
short signed c;   // %hd

unsigned int d;   // %d
signed int e;     // %u

unsigned long int f; // %lu
signed long int g;   // %ld

unsigned long long int h; // %llu
signed long long int i;   // %lld

// ces types n'ont pas de signe
float j;
double k;        // %lf
long double l;   // %Lf

strcpy(a,"Bonjour");
printf ("La valeur de ma variable a de type char est %s\n", a);

b=999;
printf ("La valeur de ma variable b de type unsigned short est %d\n", b);

c=-999;
printf ("La valeur de ma variable c de type signed short est %d\n", c);

d=999999;
printf ("La valeur de ma variable d de type unsigned int est %d\n", d);

e=-999999;
printf ("La valeur de ma variable e de type signed int est %d\n", e);

f=999999999;
printf ("La valeur de ma variable f de type long unsigned int est %ld\n", f);

g=-999999999;
printf ("La valeur de ma variable g de type long signed int est %ld\n", g);

h=999999999999;
printf ("La valeur de ma variable h de type long long unsigned int est %lld\n", h);

i=-999999999999;
printf ("La valeur de ma variable i de type long long signed int est %lld\n", i);

j=1.234;
printf ("La valeur de ma variable j de type float est %f\n", j);

k=1.23456;
printf ("La valeur de ma variable k de type double est %f\n", k);

l=1.23456789;
printf ("La valeur de ma variable l de type long double est %Lf\n", l);

return(0);
}