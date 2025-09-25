#include<stdio.h>
#include<stdlib.h>
#include  "calcul.h"

//calcul de la somme

void sommeMatrice(int A[][MAX],int B[][MAX], int C[MAX][MAX] ,int lignes, int colonnes){
    int i,j;
    for(i=0; i<= lignes-1;i++){
        for(j=0; j<=colonnes-1; j++){
            C[i][j] = A[i][j]+ B[i][j];
        }
    }
}

//calcul du produit 


void produitMatrice(int A[][MAX],int B[][MAX], int C[MAX][MAX] ,int lignesA, int colonnesA , int colonnesB){
    int i,j,k;
    for(i=0; i<= lignesA-1;i++){
        for(j=0; j<=colonnesA-1; j++){
            C[i][j]=0;
            for(k=0;k<= colonnesB;k++){
                C[i][j] += A[i][k] * B[k][j];
            }
            

        }
    }
}
