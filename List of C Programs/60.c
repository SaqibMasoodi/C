#include <stdio.h>

int main() {
    char arr[100];
    int i;
    printf("Input characters: ");
    scanf("%s", arr);

    for (i = 0; arr[i] != '\0'; i++) {
    }

    printf("%d is the number of characters\n", i);
    return 0;
}
