#include <stdio.h>
int main() {
    int n;
    printf("Number of elements: ");
    scanf("%d", &n);

    int arr[n + 1];
    printf("Input elements separated by a space:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    printf("The sorted array is:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    int m;
    printf("\nInput element you wish to insert: ");
    scanf("%d", &m);

    int i;
    for (i = 0; i < n; i++) {
        if (arr[i] > m) {
            break;
        }
    }

    for (int j = n; j > i; j--) {
        arr[j] = arr[j - 1];
    }
    arr[i] = m;

    printf("The new array is:\n");
    for (int i = 0; i < n + 1; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
