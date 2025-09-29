#include<stdio.h>
#include<math.h>
// **********************************Definir le tableau***********************************************************************
#define NOM_PROGRAMME "median_tableau"
int dim;
int main()
{
  printf("entrez la dimension de votre tableau :");
  scanf("%d", &dim) 
  int tableau[dim] int o 
  printf("entrez les valeurs du tableau") for (int o = 0; o < dim; o++) {
    scanf("%d", &tableau[o]);
  }
  // ********************************Trier le tableau par ordre
  // croissant************************
  int i,j int t 
  for (int i = 0; i < dim - 1; i++) {
    for (int j = i + 1; j < dim; j++) {
      if (tableau[i] > tableau[j]) {
        // Échange des éléments
        int temp = tableau[i];
        tableau[i] = tableau[j];
        tableau[j] = t;
      }
    }
  }

  // ******************************************************* Calcul de la
  // médiane du tableau ********************
  int median;
  if (dim % 2 != 0) {
    // Si le nombre d'éléments est impair
    median = tableau[dim / 2];
  } else {
    // Si le nombre d'éléments est pair
    median = (tableau[dim / 2 - 1] + tableau[dim / 2]) / 2;
  }

  // Affichage de la médiane
  printf("La médiane du tableau est : %d\n", median);
  return 0;
}


