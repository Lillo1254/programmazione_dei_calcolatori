#include <stdio.h>
#include <stdlib.h>
// #include <limits.h>

int calcolo_pi(int n){
    
    int n_c = 0;
    float x, y, pi;
    // printf("Il valore di n = %d\n", n);

    int contatore = 0;

    // 1. Numeri tra 0 e RAND_MAX
    // printf("\n--- Primo ciclo ---\n");
    while (contatore < n){
        x = rand();
        // printf("x = %f\n", x); 
        contatore += 1;
    }

    // 2. Divisione tra interi (tronca i decimali)
    contatore = 0; // Azzeramento
    // printf("\n--- Secondo ciclo (divisione intera) ---\n");
    while (contatore < n){
        x = 2*rand()/RAND_MAX - 1;
        // printf("x = %f\n", x); 
        contatore += 1;
    }

    // 3. Divisione con virgola mobile (corretta per Monte Carlo)
    contatore = 0; // Azzeramento
    printf("\n--- Terzo ciclo (divisione decimale) ---\n");
    while (contatore < n){
        x = 2.0*rand()/RAND_MAX - 1;
        // printf("x = %f\n", x); 
        contatore += 1;
    }

    contatore = 0;
    while ( contatore < n){
        x = (2.0*rand())/RAND_MAX -1;
        y = (2.0*rand())/RAND_MAX -1;

        if (x*x + y*y <=1)
           n_c += 1;
        
           pi = (4.0* n_c)/n;
           contatore +=1;
        }
        printf("approssimazione di pi dopo %d iterazioni: = %f\n", n,pi);
    
}

int main(){
    float val;
    val = calcolo_pi(250000);
    calcolo_pi(10);
    calcolo_pi(1000);
    calcolo_pi(10000);
    calcolo_pi(100000);

    printf("%f\n", val);
}