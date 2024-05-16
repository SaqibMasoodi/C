#include <stdio.h>

int main() {
    int a = 0, b = 1, z, n;
    printf("Input n: ");
    scanf("%d", &n);
    if (n == 0) {
        printf("0 ");
        return 0;
    }
    if (n == 1) {
        printf("0 1 ");
        return 0;
    }

    printf("%d %d ", a, b);
    for (int i = 0; z <= n; i++) {
        z = a + b;
        if (z <= n) {
            printf("%d ", z);
        }
        a = b;
        b = z;
    }
    return 0;
}
