#include<stdio.h>
//switch: plusieur possibilite
//Ecrire un programme qui permet de saisir un numero de jour.
//Le programme affiche le jour correspondant en lettre.
int main(){
    int jour;
    puts("Entrer le numero du jour:");
    scanf("%d",&jour);
    switch(jour){
        case 1:
            puts("C'est un Lundi");
            break;
        case 2:
            puts("C'est un Mardi");
            break;
        case 3:
            puts("C'est un Mercredi");
            break;
        case 4:
            puts("C'est un Jeudi");
            break;
        case 5:
            puts("C'est un Vendredi");
            break;
        case 6:
            puts("C'est un Samedi");
            break;
        case 7:
            puts("C'est un Dimanche");
            break;
        default:
            puts("Pas de jour correspondant!!!");
        }
    return 0;
}
