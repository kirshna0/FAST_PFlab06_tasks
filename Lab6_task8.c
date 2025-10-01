#include <stdio.h>

int main(){
     int n = 121, given_n = n; int n_reverse = 0, d;
     while (n>0)
     {
        d = n%10;
        n_reverse = n_reverse*10+d;
        n = n/10;
     } 
     if (given_n == n_reverse)
     {
      printf("Number is palindrome");
      
     }else
     {
      printf("Number is not palindrome");
     }
     
     
     
    return 0;
}