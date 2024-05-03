#include<stdio.h>
int main(){
    
    int n;
    printf("Input your number: ");
    scanf("%d", &n);

    while (n % 2 == 0)
    {
        printf("%d is an even number\n", n);
        return 0;
    }
    
    printf("%d is an odd number\n", n);
    return 0;
}