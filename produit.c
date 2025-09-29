#include <stdio.h>

int main() {
    int a, b;
    int produit = 0;
    printf("Entrez le premier entier (a > 0) : ");
    scanf("%d", &a);
    printf("Entrez le second entier (b > 0) : ");
    scanf("%d", &b);

    
    for (int i = 0; i < b; i++) {
        
        for (int j = 0; j < a; j++) {
            produit++;
        }
    }

    
    printf("Le produit de %d et %d est : %d\n", a, b, produit);

    return 0;
}