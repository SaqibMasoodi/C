#include <stdio.h>
int main() {
    int n, r, s;
    printf("Input n r s: ");
    scanf("%d %d %d", &n, &r, &s);

    while (r > s) {
        while (n > r) {
            printf("%d %d %d", n, r, s);
            return 0;
        }
        while (n > s) {
            printf("%d %d %d", r, n, s);
            return 0;
        }
        printf("%d %d %d", r, s, n);
        return 0;
    }

    while (n > s) {
        printf("%d %d %d", n, s, r);
        return 0;
    }
    while (n > r) {
        printf("%d %d %d", s, n, r);
        return 0;
    }
    printf("%d %d %d", s, r, n);
    return 0;
}
