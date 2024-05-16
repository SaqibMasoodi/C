#include <stdio.h>
int main()
{
    int h, m, s;

    do
    {
        h = 0;
        do
        {
            m = 0;
            do
            {
                s = 0;
                do
                {
                    printf("%d %d %d\n", h, m, s);
                    s++;
                } while (s < 60);
                m++;

            } while (m < 60);
            h++;

        } while (h < 24);

    } while (1);
}
