#include<stdio.h>
int main()
{
    int n;

    printf("Input you number: ");
    scanf("%d", &n);

    if (n < 2)
    {
        printf("%d is a not prime number", n);
        return 0;
    }
    
    int divisor = 2;
TO: int dividend = n / divisor ;
    
    if(dividend * divisor == n ){
        printf("%d is a not prime number", n);
        return 0; 
    } 
    
    if (divisor >= n /2)
        {
            printf("%d is a prime number", n);
            return 0;
        }
    divisor ++; 
    goto TO;
}
     