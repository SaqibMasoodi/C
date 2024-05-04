#include<stdio.h>
int main(){

    int n, div = 2;
    printf("Input n: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Not Prime");
        return 0;
    }

    while (div <= n/2)
    {
        while(n % div == 0){
            printf("Not prime");
            return 0;
        }
        
        div++;
    }
    
    printf("Prime");
    return 0;

}