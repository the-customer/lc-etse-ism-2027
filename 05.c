#include<stdio.h>
//Les conditions : if

//Ecrire un programme qui permet de saisir un entier.
//Le programme determine et affiche la parite de l'entier
int main(){
    int n;
//    printf("Entrer un entier:\n");
    puts("Entrer un entier:"); // permet d'afficher une chaine de caractere
    scanf("%d",&n);

    if (n % 2 == 0){
        printf("%d est pair.",n);
    }

    if (n % 2 != 0){
        printf("%d est impair.",n);
    }
    return 0;
}
