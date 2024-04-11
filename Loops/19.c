#include <stdio.h>

int main() {
    int r, n, y, x = 1;

    printf("Enter numbers r and n: ");
    scanf("%d, %d", &r, &n);

TO:
    y = n * x;

    if (x <= r) {
        printf("%d\n", y);
        x++;
        goto TO;
    }

    return 0;
}
