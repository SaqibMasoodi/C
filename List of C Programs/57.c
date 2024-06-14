#include <stdio.h>

int main()
{
    char st[100];
    int i, j;
    printf("Input your string: ");
    scanf("%s", st);  
    for (i = 0; st[i] != '\0'; i++)
    {
    }
    i--;  
    for (j = 0; j < i; j++, i--)
    {
        char temp = st[j];
        st[j] = st[i];
        st[i] = temp;
    }

    printf("Reverse string is: %s\n", st);
    return 0;
}
