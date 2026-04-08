/*
Algorithme: som_et_moy_des_elements_du_tableau_maximum
VARIABLES
    i, n, s: ENTIER
    T: TABLEAU_ENTIER[n]
    G: TABLEAU_ENTIER[]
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
      
      AFFICHER("Le maximum est :")
      AFFICHER(T[i])

      POUR( i <- 0; i<n; i <- i+1)      
        SI (T[i]==max)        
         printf("dans la position %d dans le tableau.\n", i);
        FIN_SI
      FIN_POUR
      
      AFFICHER("Après effacement des éventuels 0, le nouveau tableau T résultant est:\n")
      POUR ( i<-0; i<n; i<-i+1)        
        SI(T[i]!=0)        
          G[i]=T[i]
          AFFICHER(G[i])
        FIN_SI        
      FIN_POUR
      
      AFFICHER("Voici le tableau TPOS regroupant les nombres positifs:\n")
      POUR ( i<-0; i<n; i <- i+1)      
        SI (T[i]>0)        
          AFFICHER(T[i])
        FIN_SI
      FIN_POUR
      AFFICHER("Voici le tableau TNEG regroupant les nombres négatifs:\n")
      POUR( i<-0; i<n; i <- i+1)     
        SI (T[i]<0)        
          AFFICER(T[i])        
        FIN_SI
      FIN_POUR
      AFFICHER("Voici le tableau résultant inverse de T:\n")
      POUR(i <- n-1; i>=0; i <- i-1)
        AFFICHER(T[i])
      FIN_POUR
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
    
    printf("le tableau T est:\n");
    for (int i= 0; i<n ; i = i+1)
    {
      printf("%d\n", T[i]);
    }
    printf("La somme des nombres est:\n %d\n", som);
    
    int max = T[0];
    int pos;
    for (int i = 0; i<n; i = i+1)
    {
      if (T[i]>max)
      {
        max = T[i];
        pos = i;
      }  
    }

    printf("Le maximum est : %d\n", max);
      
    for (int i = 0; i<n; i = i+1){
      if (T[i]==max)
      {
       printf("dans la position %d dans le tableau T.\n", i);
      }
    }
    printf("Après effacement des éventuels 0, le nouveau tableau T résultant est:\n");
    for (int i=0; i<n; i=i+1)
    {
      int G[i];
      if (T[i]!=0)
      {
        G[i]=T[i];
        printf("%d\n", G[i]);
      }
    }
    printf("Voici le tableau TPOS regroupant les nombres positifs:\n");
    for (int i=0; i<n; i = i+1)
    {
      int TPOS[i];
      if (T[i]>0)
      {
        TPOS[i]=T[i];
        printf("%d\n", T[i]);
      }
    }
    printf("Voici le tableau TNEG regroupant les nombres négatifs:\n");
     for (int i=0; i<n; i = i+1)
    {int TPOS[i];
      if (T[i]<0)
      {
        TPOS[i]=T[i];
        printf("%d\n", T[i]);
      }
    }
    printf("Voici le tableau résultant inverse de T:\n");
    for (int i= n-1; i>=0; i = i-1)
    {
    printf("%d\n", T[i]);
    }
  }
  else
  {
    printf("Erreur, pas plus de 50!\n");
  }
  return(0);
}    
