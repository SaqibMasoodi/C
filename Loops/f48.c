#include<stdio.h>
int main(){

    int n, rev = 0;
    printf("Input n: ");
    scanf("%d", &n);

    for (int i = 0; n >  0; i++)
    {
        rev = 10 * rev + ( n % 10);
        n = n / 10;
    }

    printf("%d", rev);
}