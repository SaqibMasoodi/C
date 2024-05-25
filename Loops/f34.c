#include <stdio.h>
int main()
{
    // formula yaad karlo guys : CI = ( P * (1 + (r/n)) ^ nt ) - P
    
    int p, R, n, t;
    printf("Input P R n t: ");
    scanf("%d %d %d %d", &p, &R, &n, &t);

    if (R < 0 || n <= 0 || t <= 0 || p < 0)
    {
        printf("Bhai yeh kya horaha hai? Galat input\n");
        return 1;
    }

    float amount = p;
    float r = (float)R / 100.0;

    for (int i = n * t; i > 0;  i--)
    {
         amount = amount * (1 + r / n);
    }
    printf("Compound interest = %.2f", amount - p);
    return 0;
}