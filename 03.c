
#include<stdio.h>
//Ecrire un programme qui permet de saisir deux entiers.
//Le programme affiche leur somme.
int main(){
//    int a;
//    int b;
    int a,b,som;
//    printf("Entrer un entier: ");
//    scanf("%d",&a);
//    printf("Entrer un deuxieme entier:\n");
//    scanf("%d",&b);
    printf("Entrer deux entiers:\n");
    scanf("%d%d",&a,&b);
    som = a + b;
    printf("La somme est : %d\n",som);
    printf("La somme est : %d\n",a+b);
    printf("%d + %d = %d",a,b,a+b);

    return 0;
}
