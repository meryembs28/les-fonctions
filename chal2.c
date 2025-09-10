#include<stdio.h>
int produit(int a , int b){
    return a * b;
}
int main (){
    int a,b;
    printf("veuillez saisir la valeur de a : ");
    scanf("%d", &a);
    printf("veuillez saisir la valeur de b : ");
    scanf("%d", &b);
    printf("le produit = %d" , produit(a,b));
}