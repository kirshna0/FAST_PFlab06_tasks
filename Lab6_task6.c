#include <stdio.h>

int main(){
    int n = 7; int primecondition;
     for (int i = 0; i <= n/2 ; i++)
     {
        primecondition = n%i;
     }
     if (primecondition != 0)
     {
       printf("It's prime");
     }else
     {
        printf("It's not prime");
     }
     
     
     
    return 0;
}