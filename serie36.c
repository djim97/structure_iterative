#include <stdlib.h>
#include <stdio.h>

/*Ecrire un programme qui permet de saisir deux valeurs entières positives X et Y. Le
programme détermine et affiche le résultat de X à la puissance Y.*/

int main(int argc, const char * argv[]) {

    int x,y,powx=1;
    debut:
        puts("Inserer 2 entiers");
        scanf("%d",&x);
        scanf("%d",&y);
        if(x<0 || y<0)
            goto debut;
    for(int i =0; i<y;i++){
        powx *= x; //powx = powx * x;
    }
    printf("%d a la puissance %d est : %d",x,y,powx);




















}
