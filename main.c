#include<stdio.h>
#include<stdlib.h>
#include "lecture.h"
#include "calcul.h"

int main(){
    int colonnes,lignes,lignesB,lignesA,colonnesA,colonnesB;
    int A[MAX][MAX], B[MAX][MAX], C[MAX][MAX];

    printf("entrer le nombre de lignes : ");
    scanf("%d",&lignes);
    printf("entrer  le nombre de colonnes : ");
    scanf("%d",&colonnes);

    //lecture des matrices

    printf( "la matrice A est : ");
    lirematrice(A, lignes, colonnes);
    affichage(A,lignes, colonnes);
    printf("la matrice B est : ");
    lirematrice(B, lignes, colonnes);
    affichage(B,lignes, colonnes);

    //somme des matrrices

    if (lignesA == lignesB && colonnesA == colonnesB) {
        sommeMatrice(A, B, C, lignesA, colonnesA);
        printf("\nSomme A + B :\n");
        affichage(C, lignesA, colonnesA);
    } else {
        printf("\nSomme impossible : dimensions différentes.\n");
    }

    // produit des matrices

     if (colonnesA == lignesB) {
        produitMatrice(A, B, C, lignesA, colonnesA, colonnesB);
        printf("\nProduit A x B :\n");
        affichage(C, lignesA, colonnesB);
    } else {
        printf("\nProduit impossible : colonnes(A) != lignes(B).\n");
    }

    return 0;
}




    


