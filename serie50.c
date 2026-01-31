#include <stdlib.h>
#include <stdio.h>

/*Ecrire un programme qui permet de saisir des entiers divisibles par 5. Le programme
détermine et affiche la somme de ceux qui sont des multiples de 3. La saisie s’arrête si
l’utilisateur saisit 0.*/

int main(int argc, const char * argv[]) {

    int x, somme = 0;
    do{
        debut:
            printf("Saisir un entier\n");
            scanf("%d",&x);
            if(x%5 != 0)
                goto debut;
        if(x%3==0){
            somme += x;
        }
    }while(x!=0);

    printf("La somme des entiers multiple de 5 et 3 sont : %d",somme);



















}
