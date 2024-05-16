//for loop use karne ka koi faida nahi but for educational purposes kar leta hun 
#include <stdio.h>
int main()
{
    int a, b, c, max;
    printf("Input a b c: ");
    scanf("%d %d %d", &a, &b, &c);

    max = a;
    for (; b > max;)
    {
        max = b;
        a = b + 1; //for loop sai nikalne k liye, condition false karne k liye
    }

    for (; c > max;)
    {
        max = c;
        b = c + 1; //same 
    }
    printf("%d", max);
    return 0;
}