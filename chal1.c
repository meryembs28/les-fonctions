#include<stdio.h>
int somme(int a , int b){
    return a + b;
}
int main (){
    int a,b;
    printf("veuillez saisir la valeur de a : ");
    scanf("%d", &a);
    printf("veuillez saisir la valeur de b : ");
    scanf("%d", &b);
    printf("la somme = %d" , somme(a,b));
}