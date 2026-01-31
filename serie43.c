#include <stdlib.h>
#include <stdio.h>

/*Ecrire un programme qui permet de saisir une valeur entière positive N. Le programme
détermine et affiche si N est un nombre parfait ou pas. NB : Un nombre N est parfait si la
somme de ses diviseurs excepté N lui-même est égale à N lui-même*/

int main(int argc, const char * argv[]) {

    int N,cpt=0;
    debut :
        puts("Donner un entier");
        scanf("%d",&N);
        if(N<0)
            goto debut;
    for(int i=1; i<=N/2; i++){
        if(N%i==0){
            cpt +=i;
        }
    }
    if(cpt==N){
        printf("La valeur %d est un nombre parfait\n",N);
    }
    else{
        printf("La valeur %d n'est pas un nombre parfait\n",N);
    }



















}
