#include<stdio.h>
//Ecrire un programme qui permet de saisir un numero de jour
//de la semaine. le programme determine et affiche si le jour
//est parmis les jours ouvrable ou pas (faire sans switch)
int main(){
    int jour;
    puts("Entrer le numeru du jour:");
    scanf("%d",&jour);
    if(jour == 1 || jour == 2 || jour == 3 || jour == 4
       || jour == 5){
        puts("Jour ouvrable");
       }else if(jour == 6 || jour == 7){
           puts("week ends");
       }else{
           puts("Pas de jour correspondant!");
       }
    return 0;
}
