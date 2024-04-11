#include <stdio.h>

int main() {
    int count = 2;

TO:
    
    if (count <= 20) {
        printf("%d\n", count);
        count = count + 2;
        goto TO;
    }

    return 0;
}
