#include <stdio.h>
#include <stdlib.h>
#include "lecture.h"
 

void lirematrice(int matrice[][MAX],int lignes, int colonnes){
    int i,j ;
    for(i=1; i<= lignes; i++){
        for(j=1; j<=colonnes; j++){
            
            printf("[%d][%d]:", i,j);
            scanf("%d",&matrice[i][j]);
            printf("\n");
        }
        

    }
}
void affichage(int matrice[][MAX], int lignes, int colonnes){
    int i,j;
    for(i=1; i<=lignes; i++){
        printf("|");
        for(j=1; j<=colonnes;j++){
            printf("%d",matrice[i][j]);
        }
        printf("|\n");
    }

}