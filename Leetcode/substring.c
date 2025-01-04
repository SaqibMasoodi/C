#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

int Dup(const char *str)
{
    int Count[256] = {0}; 

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (Count[(unsigned char)str[i]] > 0)
            return 1;
        Count[(unsigned char)str[i]]++;
    }
    return 0;
}

int lengthOfLongestSubstring(char *s)
{
    int size = strlen(s);
    for (int i = size; i > 0; i--)
    {
        for (int j = 0; j <= size - i; j++)
        {
            char *sub = (char *)malloc((i + 1) * sizeof(char));
            for (int k = 0; k < i; k++)
            {
                sub[k] = s[k + j];
            }
            sub[i] = '\0';

            if (!Dup(sub))
            {
                printf("The maximum size is = %d\n", i);
                free(sub);
                return i;
            }
            free(sub); 
        }
    }
    return 0;
}

int main()
{
    char str[] = "abcabcbb";
    int result = lengthOfLongestSubstring(str);
    printf("Length of the longest substring without duplicates: %d\n", result);
    return 0;
}
