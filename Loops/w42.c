#include <stdio.h>

int main() {
    int n, sum = 0, count = 1;

    while (count <= 10) {
        printf("Input %dth number: ", count);
        scanf("%d", &n);
        sum += n;
        count++;
    }

    printf("%d", sum);
    return 0;
}
