#include<stdio.h>
long long factorielle(int n){
    int i , f=1;
    for (i=1 ; i<=n ; i++){
      f *= i ;
 } 
 return f;
}
int main ( ) {
int n ,f = 1 ,i ;
printf("veuillez saisir un nbr de votre choix :");
scanf("%d", &n);
printf ( "  %d! =  %lld \n" , n , factorielle(n ) );
}