#include <stdio.h>

int main() {
    int n, r, s;
    printf("Input n r s: ");
    scanf("%d %d %d", &n, &r, &s);

    while (n > r) {
        while (n > s) {
            printf("%d", n);
            return 0;
        }
        printf("%d", s);
        return 0;
    }

    while (r > s) {
        printf("%d", r);
        return 0;
    }
    printf("%d", s);
    return 0;
}
