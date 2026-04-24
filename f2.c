/*VARIABLES:
    x:reel
    somme:reel
  DEBUT
    AFFICHER("Entrez un nombre:)
    LIRE(x)
    calcul(x)
      somme<-log(x)+6
      AFFICHER(somme)
  FIN*/
#include<stdio.h>
#include<stdlib.h>
#include<math.h>
float calcul(float x);
void affichage(float d);
float calcul(float x)
{
  float somme;
  if(x>0)
  {
    somme=(log(x))+6;
  }
  else
  {
    printf("impossible");
  }
  return(somme);
}
void affichage(float d)
{
  printf("%.2f\n",d);
}
int main(int argc,char **T)
{
  float x,d;
  x=atof(T[1]);
  d=calcul(x);
  affichage(d);
  return(0);
}
