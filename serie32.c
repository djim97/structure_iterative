#include <stdlib.h>
#include <stdio.h>

/*Ecrire un programme qui permet de saisir une valeur entière positive N. Le programme
détermine et affiche la somme des nombres pairs ainsi que le produit des nombres impairs
compris entre 1 et 3*N. */

int main(int argc, const char * argv[]) {
    int N;
    int sommep =0;
    int produitimp = 1;
    debut:
        puts("Donnez un entier positif");
        scanf("%d",&N);
        if (N<0)
            goto debut;
    for(int i=1; i<=3*N; i++){
        if(i%2==0){
            sommep += i;
        }
        else{
            produitimp *= i;
        }
    }
    printf("La somme des nombres paires compris entre 1 et 3 fois l'entier saisi est : %d\n",sommep);
    printf("Le produit des nombres impaires compris entre 1 et 3 fois l'entier saisi est : %d\n",produitimp);
}
