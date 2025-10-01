#include <stdio.h>

int main(){
    int n ; 
    do
    {
        printf("Enter a digit: ");
        scanf("%d", &n);
       
    } while (n != 0);
    printf("You entred 0, loop terminated");
    
     
    return 0;
}