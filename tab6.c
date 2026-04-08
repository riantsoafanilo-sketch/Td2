/*
Algorithme: tabA_tabB
VARIABLES
    N, M, i, j: ENTIER
    A: TABLEAU_ENTIER[N+M]
    B: TABLEAU_ENTIER[M]
DEBUT
    AFFICHER("Entrer la dimension N du tableau A[N]:")
    LIRE(N)
    
    AFFICHER("Entrer la dimension M du tableau B[M]:")
    LIRE(M)
      
    AFFICHER("\n Insérez les éléments entiers dans A[N]:\n")
    POUR(i<-0; i<N; i<-i+1)    
        LIRE(A[i])
    FIN_POUR
  
    AFFICHER("\n Insérez les éléments entiers dans B[M]:\n")
    POUR( j<-0; j<M; j<-j+1)
        LIRE(B[j])
    FIN_POUR

    AFFICHER("Voici le tableau A contenant à la fin les éléments de B:\n")
    POUR(j<-0; j<M; j<-j+1)
        A[N+j]<-B[j]
    FIN_POUR
    POUR( i<-0; i<(N+M); i<-i+1)
        AFFICHER( A[i])
    FIN_POUR
FIN
*/
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int N, M, i, j;
    printf("Entrer la dimension N du tableau A[N]:");
    scanf("%d", &N);
    
    printf("Entrer la dimension M du tableau B[M]:");
    scanf("%d", &M);
    
    int B[M];
    int A[N+M];
  
    printf("\n Insérez les éléments entiers dans A[N]:\n");
    for (int i=0; i<N; i=i+1)
    {
        scanf("%d", &A[i]);
    }
  
    printf("\n Insérez les éléments entiers dans B[M]:\n");
    for (int j=0; j<M; j=j+1)
    {
        scanf("%d", &B[j]);
    }
    
    printf("Voici le tableau A contenant à la fin les éléments de B:\n");
    for (int j=0; j<M; j=j+1)
    {
        A[N+j]=B[j];
    }
    for (int i=0; i<(N+M); i=i+1)
    {
        printf("%d\n", A[i]);
    }
  return (0);
}
