#include <stdlib.h>
#include <stdio.h>

/*Ecrire un programme qui permet de saisir une valeur entière N comprise entre 5 et 300. Le
programme détermine et affiche la table de multiplication de N.*/

int main(int argc, const char * argv[]) {

    int N;
    int i;

    debut :
        puts("Donner un entier");
        scanf("%d",&N);
        if(N<5 || N>300)
            goto debut;
    printf("La table de multiplication de %d est :\n",N);
    printf("\n");
    for(i =1; i<= 12; i++){
        printf("%d * %d = %d\n",N,i,N * i);
    }




















}
