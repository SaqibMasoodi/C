#include <stdio.h>
int main()
{

    int n, m;
    printf("Input n: ");
    scanf("%d", &n);

    if (n < 2)
    {
        printf("No numbers less than 2 are prime.");
        return 0;
    }
    

    while (n > 1)
    {
        m = n - 1;
        while (n % m != 0)
        {
            m--;
        }

        if (m <= 1)
        {
            printf("%d ", n);
        }
        n--;
    }
    return 0;
}