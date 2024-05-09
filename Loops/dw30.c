#include <stdio.h>

int main() {
   
    int a = 0, b = 1, z, count = 2, n;
    printf("Input num: ");
    scanf("%d", &n);

    if (n == 0) {
        return 0;
    }
    printf("0 ");
    if (n == 1) {
        return 0;
    }
    printf("1 ");
    if (n == 2) {
        return 0;
    }

    do {
        z = a + b;
        printf("%d ", z);
        a = b;
        b = z;
        count++;
    } while (count < n);
    
    return 0;
}
