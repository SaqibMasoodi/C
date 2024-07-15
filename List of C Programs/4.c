#include<stdio.h>
int main(){
    int sum = 0, n;
    printf("Input the ten number:\n");
    for (int i = 1; i <= 10; i++)
    {
        printf("Number %d: ", i);
        scanf("%d", &n);
        sum = sum + n;
    }

    printf("The sum is %d", sum);
    printf("\nThe average is %f", sum / 10.0);
    return 0;
}