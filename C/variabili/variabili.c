#include <stdio.h>
#include <stdlib.h>
int main(){
    int n = 10;
    float pi = 3.14;
    double x = 0.000000001;
    printf("%d , %f , %f\n" , n , pi, x);

    printf("%d, %d, %d\n", sizeof(n), sizeof(pi), sizeof(x));

    union {
        int n;
        double x;
    } u;
    u.n = 123;

    printf("%d, %f\n", u.n, u.x);
}