
#include<stdio.h>
//Ecrire un programme qui permet de saisir un numero de jour
//de la semaine. le programme determine et affiche si le jour
//est parmis les jours ouvrable ou pas (faire avec switch)
int main(){
    int jour;
    puts("Entrer le numeru du jour:");
    scanf("%d",&jour);
    switch(jour){
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        puts("Jour ouvrable");
        break;
    case 6:
    case 7:
        puts("Week-ends");
        break;
    default:
        puts("Pas de jour correspondant!");
    }
    return 0;
}
