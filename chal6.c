#include <stdio.h>
void fibonacci(int n) {
    int t1 = 0, t2 = 1, tn;
    if (n==0){
       printf( "%d \n" , t1);
    }
    else if (n==1){
         printf("%d %d", t1, t2);
    }
    for (int i = 0; i < n; i++) {
        tn = t1 + t2;
        t1 = t2;
        t2 = tn;
        printf(" %d", tn);
    }
    }
int main() {
    int n;
    printf("Veuillez saisir le nombre de termes svp : ");
    scanf("%d", &n);
    fibonacci(n);
}
