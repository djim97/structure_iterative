#include <stdlib.h>
#include <stdio.h>

/*Ecrire un programme qui permet de saisir une valeur entière positive N. Le programme
détermine et affiche si N est un nombre premier ou pas. NB : Un nombre N est premier s’il
n’a que deux diviseurs 1 et N lui-même. */

int main(int argc, const char * argv[]) {

    int N,cpt=0;
    debut :
        puts("Donner un entier");
        scanf("%d",&N);
        if(N<=1)
            goto debut;
    for(int i=1; i<=N; i++){
        if(N%i==0){
            cpt +=1;
        }
    }
    if(cpt==2){
        printf("Le nombre saisi est premier\n");
    }
    else{
        printf("Le nombre saisi n'est pas premier\n");
    }
}
