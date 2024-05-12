#include <stdio.h>
int main()
{

    int n, m = 2, div, Prime;
    printf("Input n: ");
    scanf("%d", &n);

    if (n < 2)
    {
        printf("No Prime Less Than 2 Exists");
        return 0;
    }

    while (m <= n)
    {
        div = 2;
        Prime = 1;

        while (div <= m / 2)
        {
            while (m % div == 0 && Prime)
            {
                Prime = 0; // to exit this loop
                div = m;   // to exit the outer loop
            }
            div++;
        }

        while (Prime)
        {
            printf("%d ", m);
            Prime = 0;
        }
        m++;
    }
    return 0;
}
