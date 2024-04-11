#include <stdio.h>

int main() {
    int count = 0;

TO:
    // Check if count is less than 10
    if (count < 10) {
        printf("Hello world!, %d \n", count);
        count++;
        goto TO; // Go back to the label
    }

    return 0;
}
