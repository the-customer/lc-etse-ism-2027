#include<stdio.h>
//ecrire un programme qui permet de resoudre une
//equation du premier degre : ax+b = 0
int main(){

    int a,b;
    float solution;
    puts("Entrer les deux coef (A et B):");
    scanf("%d%d",&a,&b);
    printf("Votre equation est: %dx + %d = 0\n",a,b);
    if(a == 0){
        puts("Impossible dans R");
    }else{
        solution = (float)-b/a;
        printf("La solution est : %.2f",solution);
    }


    return 0;
}
