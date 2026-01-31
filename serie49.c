#include <stdlib.h>
#include <stdio.h>

/*Ecrire un programme qui permet de saisir un entier positif, pair, divisible par 4 et multiple de
10. Le programme détermine et affiche les nombres premiers compris entre 1 et N.
*/

int estpremierEntre(int n){
    for(int i=1; i<=n; i++){
        int cpt=0;
        for(int j=1; j<=i; j++){
            if(i%j==0){
                cpt +=1;
            }
        }
        if(cpt==2){
            printf("%d est premier\n",i);
        }
    }
}
int main(int argc, const char * argv[]) {
    int x;
    debut:
        printf("Saisir un entier positif, pair, divisible par 4 et 10\n");
        scanf("%d",&x);
        if(x<0 && x%2 !=0 && x%4 != 0 && x%10 != 0)
            goto debut;
    estpremierEntre(x);


}
