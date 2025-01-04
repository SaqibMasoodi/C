#include <stdio.h>
int main()
{

    int nums[] = {2, 7, 11, 15}; // Can be changed to adjust for user based input
    int target = 9;              // Can be changed to adjust for user based input

    int size = sizeof(nums) / sizeof(nums[0]);

    for (int i = 0; i < size; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            if ((nums[i] + nums[j]) == target)
            {
                printf("[%d, %d]", i, j);
                return 0;
            }
        }
    }
}