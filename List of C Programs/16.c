#include<stdio.h>
int main(){
    int n, sum = 0;
    printf("Input number of terms: ");
    scanf("%d", &n);

    printf("The even numbers are:");
    for (int i = 1; i <= n; i++)
    {
        printf("%d ", 2*i);
        sum = sum + (2 * i);
    }
    printf("\nThe Sum of even Natural Number upto 5 terms: %d", sum);
    

}