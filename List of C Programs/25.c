#include<stdio.h>
int main(){
    int n, sum = 0;
    printf("Input n:");
    scanf("%d", &n);

    printf("The square natural upto %d terms are : ", n);
    for (int i = 1; i <= n; i++)
    {
        printf("%d ", i*i);
        sum = sum + (i*i);
    }
    printf("\nThe Sum of Square Natural Number upto %d terms = %d", n, sum);
    return 0;


}
