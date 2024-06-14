#include <stdio.h>

int digit(int);
int power(int, int);

int main()
{
    int n, og, sum = 0;
    printf("Input n: ");
    scanf("%d", &n);
    
    og = n;
    while (n)
    {
        sum = sum + power(n % 10, digit(og));
        n = n / 10;
    }

    if (sum == og)
    {
        printf("Num is armstrong\n");
    }
    else
    {
        printf("Num is not armstrong\n");
    }

    return 0;
}

int digit(int n)
{
    int count = 0;
    while (n)
    {
        n = n / 10;
        count++;
    }
    return count;
}

int power(int x, int y)
{
    int i = 1;
    for (int j = 0; j < y; j++)
    {
        i = i * x;
    }
    return i;
}
