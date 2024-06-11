//GP
#include <stdio.h>
int main()
{
    float a, n, d;
    printf("Input a n d: ");
    scanf("%f %f %f", &a, &n, &d);
    float sum = a;

    printf("%f", a);
    for (int i = 1; i < n; i++)
    {
        a = a * d;
        sum = sum + a;
        printf(" + %f", a);
    }
    printf(" = %f", sum);
    return 0;


}