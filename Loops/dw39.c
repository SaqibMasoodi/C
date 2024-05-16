#include <stdio.h>
int main()
{
    int n = 1, m, digit, k, p;
    printf("Input m: ");
    scanf("%d", &m);
    while (n <= m)
    {
        int temp = n, power = 0, sum = 0;
        do
        {
            temp /= 10;
            power++;
        } while (temp);
        temp = n;

        do
        {
            digit = temp % 10;
            k = 1;
            p = power;

            do
            {
                k *= digit;
                p--;
            } while (p);
           
            sum += k;
            temp /= 10;
        } while (temp);
        if (sum == n)
        {
            printf("%d\n", n);
        }
        n++;
    }
    return 0;
}
