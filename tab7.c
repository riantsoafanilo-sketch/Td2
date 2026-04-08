/*
Algorithme: produit_scalaire
VARIABLES
    i, j, ps, a, b, c, d:ENTIER
    U, V: TABLEAU_ENTIER[2]
DEBUT
    i<-0
    j<-0
    AFFICHER("Entrez les coordonnées du vecteur U:\n)
    TANT_QUE(i<2)
        LIRE(U[i])
    FIN_TANT_QUE
    AFFICHER("Entrez les coordonnées du vecteur V:\n)
    TANT_QUE(j<2)
        LIRE(V[j])
    FIN_TANT_QUE
    ps <- U[0] * V[0] + U[1] * V[1]
    AFFICHER("Le produit scalaire de U et V est:")
    AFFICHER(ps)
FIN
*/
#include <stdio.h>
int main()
{
  int U[2], V[2], i=0, j=0, ps, a, b, c, d;
  
  printf("Entrez les coordonnées du vecteur U:\n");
  while (i<2)
  {
    scanf("%d", &U[i]);
    i=i+1;
  }
  
  printf("Entrez les coordonnées du vecteur V:\n");
  while (j<2)
  {
    scanf("%d", &V[j]);
    j=j+1;
  }
  
  ps = U[0] * V[0] + U[1] * V[1];
  printf("Le produit scalaire de U et V est: %d .\n", ps);
  
  return (0);
}
