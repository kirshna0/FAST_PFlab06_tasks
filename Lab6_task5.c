#include <stdio.h>

int main(){
    int factorial=1;
     for (int i = 5; i > 1 ; i--)
     {
         factorial = factorial*i;
     }
     printf("Factorial is %d", factorial);
    return 0;
}