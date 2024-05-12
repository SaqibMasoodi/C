#include <stdio.h>

int main() {
    int p, R, n, t;
    printf("Input P R n t: ");
    scanf("%d %d %d %d", &p, &R, &n, &t);

    if (R < 0 || n <= 0 || t <= 0 || p < 0) {
        printf("Invalid input\n");
        return 1;
    }
    float amount = p;
    float r = (float)R / 100.0;
    int pow = n * t;

L:
    if (pow) {
        amount = amount * (1 + r / n);
        pow--;
        goto L;
    }

    printf("Compound interest = %.2f", amount - p);
    return 0;
}
