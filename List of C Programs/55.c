// Decimal to hexadecimal
#include <stdio.h>
int main()
{
    int n, i;
    printf("Input n: ");
    scanf("%d", &n);

    if (n == 0)
    {
        printf("Hexadecimal: 0\n");
        return 0;
    }
   
    char arr[n];

    for (i = 0; n > 0; i++)
    {
        int digit = n % 16;
        n = n / 16;

        if (digit > 9)
        {
            arr[i] = (char)(digit + 55);
        }
        else
        {
            arr[i] = (char)(digit + '0');
        }
    }

    for (int j = i - 1; j >= 0; j--)
    {
        printf("%c", arr[j]);
    }
    printf("\n");

    return 0;
}
