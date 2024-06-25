//Write a program in C to insert the values in the array (sorted list)
#include <stdio.h>

int main() {
    int n, new;
    printf("Input number of elements: ");
    scanf("%d", &n);

    int arr[n + 1]; 
    printf("Input %d elements in the array in ascending order:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Element - %d: ", i);
        scanf("%d", &arr[i]);
    }

    printf("Input the value to be inserted: ");
    scanf("%d", &new);

    printf("Existing array:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    int position;
    for (position = 0; position < n; position++) {
        if (new < arr[position]) {
            break;
        }
    }

    for (int i = n; i > position; i--) {
        arr[i] = arr[i - 1];
    }

    arr[position] = new;

    printf("Array after insert:\n");
    for (int i = 0; i < n + 1; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
