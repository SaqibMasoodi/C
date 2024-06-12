//Check Armstrong
#include <stdio.h>
int digits(int);
int power(int, int);
int main()
{
    int n, m ,sum;
    printf("Input a number: ");
    scanf("%d", &n);
    int y = digits(n);
    m = n;

    while (n)
    {
        sum = sum + power(n%10, y);
        n = n /10;
    }
    if(sum == m){
        printf("%d is an armstrong number", m);
    }
    else{
        printf("%d is not an armstrong number", m);
    }
    return 0;
}
int digits(int n)
{
    int count;
    for (count = 0; n > 0; count++)
    {
        n = n / 10;
    }
    return count;
}
int power(int x, int y){
    int power = 1;
    for (; y > 0 ; y--)
    {
        power = power * x;
    }
    return power;
    
}