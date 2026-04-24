/*VARIABLES:
    x:reel
    somme:reel
  DEBUT
    AFFICHER("Entrez un nombre:")
    LIRE(x)
    calcul(x)
      somme<-cos(ln(x+1))-6
      AFFICHER(somme)
  FIN*/
#include<stdio.h>
#include<math.h>
#include<stdlib.h>
float calcul(float x);
void affichage(float d);
float calcul(float x)
{
  float somme;
  if(x>-1)
  {
    somme=(cos(log(x+1)))-6;
  }
  else
  {
    printf("impossible");
  }
  return(somme);
}
void affichage(float d)
{
  printf("%.2f",d);
}
int main(int argc,char **T)
{
  float d,x;
  x=atof(T[1]);
  d=calcul(x);
  affichage(d);
  return(0);
}
