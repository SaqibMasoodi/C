#include <stdio.h>
int main()
{

    int n, num = 0;
    printf("Input n: ");
    scanf("%d", &n);
    
    do{
        do{
            printf("%d", num);
            num++;
        } while (num < 5);
        do{
            printf("%d", num);
            num--;
        } while (num > 0);
        n--;
    }while (n > 0);
    printf("0");
        
}   