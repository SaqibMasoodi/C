#include<stdio.h>
int main(){

    int n, fact = 1;
    printf("Input your number: ");
    scanf("%d", &n);

    while (n > 1){
        fact = fact * n;
        n--;
    }  
   
    printf("%d", fact);
    return 0;
    
}