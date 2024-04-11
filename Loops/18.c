#include <stdio.h>
int main() {
    int y, z, x = 1;
    printf("Enter number: ");
    scanf("%d", &z);
TO:
    y = z * x;
    if (x <= 10) {
        printf("%d\n", y);
        x++;
        goto TO;
    }
}
