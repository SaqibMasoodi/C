#include <stdio.h>
int main() {
    int n, r, s;
    printf("Enter n, r, s: ");
    scanf("%d, %d, %d", &n, &r, &s);

    if (r > s) {
        if (n > r) {
            printf("%d %d %d\n", n, r, s);
            return 0;
        } else {
            if (n > s) {
                printf("%d %d %d\n", r, n, s);
                return 0;
            } else {
                printf("%d %d %d\n", r, s, n);
                return 0;
            }
        }
    } else {
        if (n > s) {
            printf("%d %d %d\n", n, s, r);
            return 0;
        } else {
            if (n > r) {
                printf("%d %d %d\n", s, n, r);
                return 0;
            } else {
                printf("%d %d %d\n", s, r, n);
                return 0;
            }
        }
    }
}
