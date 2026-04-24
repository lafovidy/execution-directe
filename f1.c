/*VARIABLES:
    x:reel
    somme:reel
  DEBUT
    AFFICHER("Entrez la valeur de x:")
    LIRE(x)
    calcul(x)
      somme<-(2*x*x*x)+(4*x*x)-1
      AFFICHER("Somme=",somme)
  FIN*/
#include<stdio.h>
#include<stdlib.h>
float calcul(float x);
void affichage(float d);
float calcul(float x)
{
  float somme;
  somme=(2*x*x*x)+(4*x*x)-1;
  return(somme);
}
void affichage(float d)
{
  printf("%.2f\n",d);
}
int main(int argc,char **T)
{
  float d,x;
  x=atof(T[1]);
  d=calcul(x);
  affichage(d);
  return(0);
}
