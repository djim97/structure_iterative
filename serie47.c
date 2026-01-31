#include <stdlib.h>
#include <stdio.h>

/*Ecrire un programme qui permet de saisir des entiers. Le programme détermine et affiche le
produit des entiers. La saisie est conditionnée par une réponse(o/n).
*/

int main(int argc, const char * argv[]) {

    int x;
    int produitentier = 1;
    char c;
    do{
      printf("Saisir un entier\n");
      scanf("%d",&x);
      produitentier *= x;

      printf("Voulez-vous saisir un autre entier : o/n\n");
      scanf(" %c",&c);



    }while(c=='o');

    printf("Le produits des entiers saisis est : %d",produitentier);

















}
