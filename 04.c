#include<stdio.h>
//Les operateurs
int main(){
    int a,b;

    printf("Entrer deux entiers :\n");
    scanf("%d%d",&a,&b);

    printf("La somme est : %d\n",a+b);
    printf("La difference est : %d\n",a-b);
    printf("Le produit est : %d\n",a*b);
    printf("La division est : %d\n",a/b);
    printf("Le reste de la division est : %d\n",a%b);
    printf("La division reelle est : %f\n",(float)a/b);
    printf("La puissance est : %d\n",pow(a,b));

    return 0;
}
