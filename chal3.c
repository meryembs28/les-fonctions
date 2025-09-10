#include<stdio.h>
int max(int a , int b){
    if (a > b )
    return a;
    else 
    return b;
}
int main (){
    int a,b;
    printf("veuillez saisir la valeur de a : ");
    scanf("%d", &a);
    printf("veuillez saisir la valeur de b : ");
    scanf("%d", &b);
    printf("le max =  %d" , max(a,b));
}