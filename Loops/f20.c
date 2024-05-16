#include <stdio.h>

int main() {
    int n, s, r;
    printf("Input n s r: ");
    scanf("%d %d %d", &n, &s, &r);

    for (int i = s; i <= r; i++) {
        printf("%d\n", n * i);
    }
    return 0;
}
