#include <stdio.h>
int main()
{
    int emp, ba, da, n, sum;
    char name, gender, ms;
    n = 0;

    do
    {
        printf("Input emp, name, ba, da, gender, ms: ");
        scanf("%d %c %d %d %c %c", &emp, &name, &ba, &da, &gender, &ms);

        sum = ba + da;

        if (gender == 'f'){
            sum += 100;
        }

        if (ms == 'y'){
            sum += 200;
        }

        printf("Total salary = %d\n", sum);
        n++;
    } while (n < 5);

    return 0;
}
