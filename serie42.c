#include <stdlib.h>
#include <stdio.h>

/*Ecrire un programme qui permet de saisir une série de N valeurs entières positives. Le
programme détermine et affiche tous les nombres premiers de la série. */

int estPremier(int n){
    int cpt = 0;
    for(int i=1; i<=n; i++){
        if(n%i==0){
            cpt +=1;
        }
    }
    if(cpt==2){
            return true;
    }
    else{
        return false;
    }
}

int main(int argc, const char * argv[]) {


    int N,x;
    debut :
        puts("Donner un entier");
        scanf("%d",&N);
        if(N<=0)
            goto debut;
        for(int i=1; i<=N; i++){
            djim :
            printf("Saisir la %de valeur(s)\n",i);
            scanf("%d",&x);
            if(x<=0)
                goto djim;
            if(estPremier(i)){
                printf("%d ",i);
            }
        }
            /*for(int j=1; j<=x; j++){
                if(x%j==0){
                    cpt +=1;
                }
            }
            if(cpt==2){
                printf("%d est premier\n",x);
            }
            else{
                 printf("%d n'est pas premier\n",x);
            }
        }*/


}
