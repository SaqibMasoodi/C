#include<stdio.h>
int main()
{
    int count = 0;
    char x[3] = "PM";
    for (;; count++)
    {
        if (count % 2 == 0)
        {
            x[0] = 'A';
            x[1] = 'M';
        }
        else
        {
            x[0] = 'P';
            x[1] = 'M';
        }
        for (int h = 0; h < 12; h++)
        {
            for (int m = 0; m < 60; m++)
            {
                for (int s = 0; s < 60; s++)
                {
                    printf("%02d %02d %02d %s\n", h, m, s, x);
                }
            }
        }
    }
}