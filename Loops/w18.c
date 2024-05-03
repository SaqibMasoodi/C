#include<stdio.h>
int main(){

    int n, count = 1;
    printf("Input your number: ");
    scanf("%d", &n);

    while (count <= 10)
    {
        printf("%d\n", n * count);
        count++;
    }
    
    return 0;
}