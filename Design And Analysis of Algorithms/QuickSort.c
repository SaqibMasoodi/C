#include <stdio.h>

int partition(int low, int high, int *arr);
void quickSort(int low, int high, int *arr);

int main()
{
    int arr[] = {90, 60, 5, 7, 84, 21, 212};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Original Array: \n");
    for (int i = 0; i < size; i++)
    {
        printf("%d | ", arr[i]);
    }
    printf("\n\n");

    quickSort(0, size - 1, arr);

    printf("\nSorted Array: \n");
    for (int i = 0; i < size; i++)
    {
        printf("%d | ", arr[i]);
    }
    return 0;
}

int partition(int low, int high, int *arr)
{
    int i = low;
    int j = high;
    int pivot = arr[low];

    while (i < j)
    {
        // Correct pivot logic
        do
        {
            i++;
        } while (arr[i] < pivot);

        do
        {
            j--;
        } while (arr[j] > pivot);

        if (i < j)
        {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;

            // Print after every swap
            printf("After swapping %d and %d: ", arr[j], arr[i]);
            for (int print = 0; print <= high; print++)
            {
                printf("%d | ", arr[print]);
            }
            printf("\n");
        }
    }

    // Correct pivot placement
    int temp = arr[low];
    arr[low] = arr[j];
    arr[j] = temp;

    // Print after pivot placement
    printf("After placing pivot %d: ", pivot);
    for (int print = 0; print <= high; print++)
    {
        printf("%d | ", arr[print]);
    }
    printf("\n");

    return j;
}

void quickSort(int low, int high, int *arr)
{
    if (low < high)
    {
        int j = partition(low, high, arr);
        quickSort(low, j - 1, arr);
        quickSort(j + 1, high, arr);
    }
}
