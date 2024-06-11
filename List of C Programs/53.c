//Binary to octal
#include <stdio.h>
int bd(int);
int doc(int);
int main()
{
    int n;
    printf("Input n: ");
    scanf("%d", &n);

    n = bd(n);
    printf("%d", doc(n));
    return 0;
}

int bd(int n)
{
    int sum = 0, pow = 1;
    while (n > 0)
    {
        sum = sum + ((n % 10) * pow);
        pow = pow * 2;
        n = n / 10;
    }
    return sum;
}
int doc(int n)
{
    int sum = 0, pow = 1;
    while (n > 0)
    {
        sum = sum + ((n % 8) * pow);
        pow = pow * 10;
        n = n / 8;
    }
    return sum;
}