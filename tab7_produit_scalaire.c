#include <stdio.h>
#include <stdlib.h>
int main()
{
  int U[2], V[2], i=0, j=0, ps;
  
  printf("Entrez les coordonnées du vecteur U:\n");
  while (i<2)
  {
    scanf("%d", &U[i]);
    i=i+1;
  }
  
  printf("Entrez les coordonnées du vecteur V:\n");
  while (j<2)
   {
    scanf("%d", &U[i]);
    j=j+1;
  }
  
  ps = U[0] * V[0] + U[1] * V[1];
  printf("Le produit scalaire de U et V est: %d .", ps);
  
  return (0);
}
