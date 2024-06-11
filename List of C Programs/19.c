#include<stdio.h>

int main() {
    int n;
    float sum = 0;
    printf("Input n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        if (i < n) {
            printf(" 1/%d +", i);
        } else {
            printf(" 1/%d", i);
        }
        sum = sum + (float)1.0/i;
    }
    printf("\nSum is %f\n", sum);
    return 0;
}
