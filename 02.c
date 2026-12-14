#include<stdio.h>
int main(){
//    int   => entier    => code format : %d
//    char  => caractere => code format : %c
//    float => reel      => code format : %f

//    declaration d' entier:
//    int x,y; // declaration de deux entiers
    int a = 10; // declaration et initialisation
//    x = 10;
//    float b = 10.72;
    float b = 11.3,y=12.4;
    char lettre = 'a';
    printf("a = %d\n",a);
    printf("%d",a);
    printf("\nla valeur de b est : %.1f\n",b);

    printf("%c",lettre);

    return 0;
}
