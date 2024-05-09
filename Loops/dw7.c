#include <stdio.h>

int main()
{
    int emp, n;
    char name;
    n = 0;

    do
    {
        printf("Input emp, name : ");
        scanf("%d %c", &emp, &name);
        printf("%d %c\n", emp, name);
        n++;
    } while (n < 5);

    return 0;
}
