#include <stdio.h>

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    int count = 0;

    if (n % 2 != 0)
        n--;

    do {
        count += 2;
        printf("%d\n", count);
    } while (count < n);

    return 0;
}
