#include <stdio.h>

int main() {
    int n, m, count = 1;
    printf("Input n: ");
    scanf("%d", &n);

    while (count <= n) {
        m = 0;
        while (m < 5) {
            printf("%d ", m);
            m++;
        }
        while (m > 0) {
            printf("%d ", m);
            m--;
        }
        count++;
    }
    printf("%d ", m);
    return 0;
}
