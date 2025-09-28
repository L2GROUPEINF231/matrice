#include <stdio.h>
int main() {
    int i,a,N;
    printf("entrer la taille du tableau:") 
    scanf(%d,&N)
    int tableau[N] ;
    printf ("entrer les %d valeurs du tableau :\n", n );
    for (i=0;i<n ; i++){
        scanf("%d", &tableau[i]);   
    }
    printf ("entrer la valeur rechercher :");
    scanf(%d,&a);
    int trouve = 0;
    for i=0;i<N;i++ {
        if tableau[i]==a {
            printf ("la valeur rechercher %d est a la position %d\n:",a , i);
            trouve = 1
            break;
        }
    }
            if (trouve==0){
                printf ("cette valeur ne figure pas dans le tableau /n")
            }
        }
                      
    

