#include<stdio.h>
//switch: plusieur possibilite
//Ecrire un programme qui permet de saisir un numero de jour.
//Le programme affiche le jour correspondant en lettre.
//problematique
int main(){
    int jour;
    puts("Entrer le numero du jour:");
    scanf("%d",&jour);
    if(jour == 1){
        puts("C'est un Lundi");
    }else if(jour == 2){
        puts("C'est un Mardi");
    }else if(jour == 3){
        puts("C'est un Mercredi");
    }else if(jour == 4){
        puts("C'est un Jeudi");
    }else if(jour == 5){
        puts("C'est un Vendredi");
    }else if(jour == 6){
        puts("C'est un Samedi");
    }else if(jour == 7){
        puts("C'est un Dimanche");
    }else{
        puts("Pas de jour correspondant!!!");
    }
    return 0;
}
