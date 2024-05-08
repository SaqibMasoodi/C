#include <stdio.h>

int main()
{
    int emp, ba, da, n, sum;
    char name, gender;
    n = 0;

    do
    {
        printf("Input emp, name, ba, da, gender: ");
        scanf("%d %c %d %d %c", &emp, &name, &ba, &da, &gender);

        sum = ba + da;

        if (gender == 'f')
        {
            sum += 100;
        }

        printf("Total salary = %d\n", sum);
        n++;
    } while (n < 5);

    return 0;
}
