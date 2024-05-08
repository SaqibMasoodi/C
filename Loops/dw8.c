#include <stdio.h>

int main()
{
    int emp, ba, da, n, sum;
    char name;
    n = 0;

    do
    {
        printf("Input emp, name, ba, da: ");
        scanf("%d %c %d %d %c", &emp, &name, &ba, &da);

        sum = ba + da;

        printf("Total salary = %d\n", sum);
        n++;
    } while (n < 5);

    return 0;
}
