#include <stdio.h>

int main() {
    int n, sum = 0, count = 0;

    do {
        printf("Input n: ");
        scanf("%d", &n);
        sum += n;
        count++;
    } while (count < 10);

    printf("%d", sum);
    return 0;
}
