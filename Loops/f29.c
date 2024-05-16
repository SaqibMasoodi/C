#include <stdio.h>
int main()
{

    int a = 0, b = 1, z;
    
    printf("%d %d ", a, b);
    for (int i = 0; i < 8; i++)
    {
        z = a + b;
        printf("%d ", z);
        a = b;
        b = z;
    }
}
