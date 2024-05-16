#include <stdio.h>
int main()
{

    int score, current = 0;
    char name, man_of_match;

    for (int i = 0; i < 5; i++)
    {
        printf("Input name score: ");
        scanf(" %c %d", &name, &score);

        for (;score > current;) {
            current = score;
            man_of_match = name;
        }

    }
    printf("%c is man of the match\n", man_of_match);
    return 0;
}