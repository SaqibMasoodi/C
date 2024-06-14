#include <stdio.h>

int main() {
    char arr[100];
    int i, uppercase = 0, lowercase = 0, other = 0;
    printf("Input characters: ");
    scanf("%s", arr);

    for (i = 0; arr[i] != '\0'; i++) {
        if(arr[i] >= 'A' && arr[i] <= 'Z') {
            uppercase++;
        } else if(arr[i] >= 'a' && arr[i] <= 'z') {
            lowercase++;
        } else {
            other++;
        }
    }

    printf("Uppercase letters: %d Lowercase letters: %d Other characters: %d\n", uppercase, lowercase, other);
    return 0;
}
