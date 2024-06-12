#include <stdio.h>
int power(int, int);
int main()
{
    int x, n; 
    float sum = 0;
    printf("Input the value of x: ");
    scanf("%d", &x);
    printf("Input number of terms: ");
    scanf("%d", &n);

    printf("The values of the series: ");

    for (int i = 0; i < n; i++)
    {
        if (i % 2 == 0)
        {
            sum = sum + (float)(power(x, (2 * i) + 1));
        }
        else
        {
            sum = sum - (float)(power(x, (2 * i) + 1));
        }
        printf("%d\n",power(x, (2 * i) + 1));
    }
    printf("The sum is: %f", sum);
    return 0;
}
int power(int x, int y)
{
    int pow = 1;
    for (int i = 0; i < y; i++)
    {
        pow = pow * x;
    }
    return pow;
}