#include <stdio.h>

int main()
{
    int units, industrial;
    float rate;
    rate = 1.0;

    printf("Enter positive integer if your usage is industrial, else input 0: ");
    scanf("%d", &industrial);

    printf("Input units: ");
    scanf("%d", &units);

    while (industrial)
    {
        rate = rate * 2;
        industrial = 0;
    }

    if (units > 500)
    {
        rate = rate * 3;
        goto END;
    }

    if (units > 400)
    {
        rate = rate * 2;
        goto END;
    }

    if (units > 300)
    {
        rate = rate * 1.5;
        goto END;
    }

    if (units > 200)
    {
        rate = rate * 1;
        goto END;
    }

    rate = rate * 0.5;

END:
    printf("%f", units * rate);
    return 0;
}
