#include<stdio.h>

//Ecrire un programme qui permet de saisir un montant d'argent.
//Le programme determine et affiche le nombre de pieces de
//100, de 50, de 25, de 10, de 5 et de 1 en meme temps.
int main(){
    int mnt,p100,p50,p25,p10,p5, p1;
    printf("Entrer un montant:\n");
    scanf("%d",&mnt);
    p100 = mnt / 100;
    p50 = (mnt % 100) / 50;
    p25 = ((mnt % 100) % 50) / 25;
    p10 = (((mnt % 100) % 50) % 25) / 10;
    p5 = ((((mnt % 100) % 50) % 25) % 10) / 5;
    p1 = ((((mnt % 100) % 50) % 25) % 10) % 5;
    printf("Dans %d, il y a : \n",mnt);
    printf("%d piece(s) de 100\n",p100);
    printf("%d piece(s) de 50\n",p50);
    printf("%d piece(s) de 25\n",p25);
    printf("%d piece(s) de 10\n",p10);
    printf("%d piece(s) de 5\n",p5);
    printf("%d piece(s) de 1\n",p1);
    return 0;
}
