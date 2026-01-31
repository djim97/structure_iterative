#include <stdlib.h>
#include <stdio.h>

/*Ecrire un programme qui permet de saisir une valeur entière X et le programme affiche les
dix nombres entiers qui suivent X.*/

int main(int argc, const char * argv[]) {

    int x;

    debut :
        puts("Donner un entier");
        scanf("%d",&x);
        if(x<0)
            goto debut;
    printf("le 10 valeurs qui suivent l'entier saisi sont ");
    for(int i = (x+1); i<= (x+10); i++){
        printf("%d ",i);
    }




















}
