#include<stdio.h>
int est_pair(int n){
    if(n%2==0)
    return 1;
    else 
    return 0;
}
int main (){
    int n;
    printf("veuillez saisir un nbr : ");
    scanf("%d", &n);
    printf(" %d" , est_pair( n));
}