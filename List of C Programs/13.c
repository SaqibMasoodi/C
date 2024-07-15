/*13. Write a program in C to make a pyramid pattern with numbers increased by 1.
   1 
  2 3 
 4 5 6 
7 8 9 10 
*/
#include <stdio.h>
int main()
{
    int n, k = 1;
    printf("Input n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        for (int j = n - i; j > 0; j--)
        {
            printf(" ");
        }
        
        for (int j = 1; j <= i; j++)
        {
            printf("%d ", k);
            k++;
        }
        printf("\n");
    }
}