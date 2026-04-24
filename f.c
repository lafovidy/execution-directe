/*VARIABLES:
    x:reel
    somme:entiers
  DEBUT
    AFFICHER("Entrez la valeur de x")
    calcul(x)
      somme=2*x+1
      AFFICHER("Somme=",somme)
  FIN*/
#include<stdio.h>
#include<stdlib.h>
float calcul(float x);
void affichage(float x);
float calcul(float x)
{
  float somme;
  somme=2*x+1;
  return(somme);
}
void affichage(float resultat)
{
  printf("%.2f\n",resultat);
  }
int main(int argc,char **T)
{
  float x=atof(T[1]);
  float resultat=calcul(x);
  affichage(resultat);
  return(0);
}

  
    
