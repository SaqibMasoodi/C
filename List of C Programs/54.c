//Octal to binary
#include <stdio.h>
int od(int);
int db(int);
int main()
{
    int n;
    printf("Input n: ");
    scanf("%d", &n);

    n = od(n);
    printf("%d", db(n));
    return 0;
}
int od(int n)
{
    int sum = 0, pow = 1;
    while (n > 0)
    {
        sum = sum + ((n % 10) * pow);
        pow = pow * 8;
        n = n / 10;
    }
    return sum;
}
int db(int n)
{
    int sum = 0, pow = 1;
    while (n > 0)
    {
        sum = sum + ((n % 2) * pow);
        pow = pow * 10;
        n = n / 2;
    }
    return sum;
}