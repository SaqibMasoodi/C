#include <stdio.h>

int main() {
    int count = 1;

TO:
    
    if (count <= 10) {
        printf("%d\n", count);
        count++;
        goto TO;
    }

    return 0;
}
