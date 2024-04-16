#include <stdio.h>

int main() {
    int n, r, s;
    printf("Enter your numbers n, r, s: ");
    scanf("%d, %d, %d", &n, &r, &s);

    if (n > r) {
        if (n > s) {
            printf("%d\n", n);
        } else {
            printf("%d\n", s);
        }
    } else {
        if (r > s) {
            printf("%d\n", r);
        } else {
            printf("%d\n", s);
        }
    }

    return 0;
}
