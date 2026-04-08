/*
Algorithme: maximum_minimum
VARIABLES
    n, i, max, min, pmax, pmin: ENTIER
    A: TABLEAU_ENTIER[n]
DEBUT
    i<-0
    AFFICHER("Entrez la dimension du tableau A:\n)
    LIRE(n)
    AFFICHER("Entrez les éléments dans A:\n)
    TANT_QUE(i<n)
        LIRE(A[i])
        i<-i+1
    FIN_TANT_QUE
    max<-A[0]
    min<-A[0]
    POUR(i<-0;i<n;i<-i+1)
        SI(A[i]>max)
            max<-A[i]
            pmax<-i
        FIN_SI
        SI(A[i]<min)
            min<-A[i]
            pmin<-i
        FIN_SI
    FIN_POUR
    
    AFFICHER("Le maximum est: 'max' dans la position 'pmax'.\n")
    
    AFFICHER("Le minimum est: 'min' dans la position 'pmin'.\n")
FIN
*/
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n, i=0, max, min, pmax, pmin;
    
    printf("Entrez la dimension du tableau A:\n");
    scanf("%d", &n);
    int A[n];
    
    printf("Entrez les éléments dans A:\n");
    while (i<n)
    {
        scanf("%d", &A[i]);
        i=i+1;
    }
    
    max=A[0];
    min=A[0];
    
    for (int i=0;i<n;i++)
    {
        if (A[i]>max)
        {
            max=A[i];
            pmax=i;
        }
        if (A[i]<min)
        {
            min=A[i];
            pmin=i;
        }
    }
    
    printf("Le maximum est: %d dans la position %d\n", max, pmax);
    
    printf("Le minimum est: %d dans la position %d\n", min, pmin);
    
    return(0);
}    
