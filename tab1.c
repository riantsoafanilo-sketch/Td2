/*
Algorithme: som_et_moy_des_elements_du_tableau
VARIABLES
    i, n, s: ENTIER
    T: TABLEAU_ENTIER[n]
DEBUT
    s<-0
    AFFICHER("Entrer un nombre entre 1 et 50 :\n")
    LIRE(n)
    
    SI (n<=50)
    
      AFFICHER("Entrer %d nombres de votre choix:\n", n)
      
      POUR(i<-0; i<n; i <- i+1)
      
        LIRE(T[i])
        som=som+T[i];
      FIN_POUR
      
      AFFICHER("le tableau est:\n")
      POUR(i<-0; i<n ; i <- i+1)      
        AFFICHER(T[i])
      FIN_POUR
      AFFICHER("La somme des nombres est:")
      AFFICHER(som)
    
    SINON
      AFFICHER("Erreur, pas plus de 50!\n")
    FIN_SI
FIN
*/
#include <stdio.h>
#include <stdlib.h>
int main()
{
  int i, n;
  int som=0;
  
  printf("Entrer un nombre entre 1 et 50 :\n");
  scanf("%d", &n);
  
  if (n<=50)
  {
    printf("Entrer %d nombres de votre choix:\n", n);
    int T[n];
    for (int i=0; i<n; i = i+1)
    {
      scanf("%d", &T[i]);
      som=som+T[i];
    }
    
    printf("le tableau est:\n");
    for (int i= 0; i<n ; i = i+1)
    {
      printf("%d\n", T[i]);
    }
    printf("La somme des nombres est:\n %d\n", som);
  }
  else
  {
    printf("Erreur, pas plus de 50!\n");
  }
  return(0);
}        
