#include <stdlib.h>
#include <stdio.h>

/*Ecrire un programme qui permet de saisir une série de N valeurs entières. Le programme
détermine et affiche le nombre de valeurs positives, le nombre de valeurs négatives et le
nombre de valeurs nulles de la série. */

int main(int argc, const char * argv[]) {

    int N,x,valpositive=0,valnegative=0,valnulle=0;
    debut :
        puts("Donner un entier");
        scanf("%d",&N);
        if(N<0)
            goto debut;

    printf("Entrez %d valeur(s)\n",N);
    for(int i =1; i<=N; i++){
        scanf("%d",&x);
        if(x<0){
            valnegative += 1;
        }
        else if(x>0){
            valpositive += 1;
        }
        else{
            valnulle +=1;
        }
    }
    printf("Le nombre de valeur(s) negative(s) saisie(s) est de : %d\n",valnegative);
    printf("Le nombre de valeur(s) nulle(s) saisie(s) est de : %d\n",valnegative);
    printf("Le nombre de valeur(s) positive(s) saisie(s) est de : %d\n",valpositive);



















}
