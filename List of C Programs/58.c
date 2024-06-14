#include<stdio.h>
int main(){
    char arr[100];
    int i;
    printf("Input string: ");
    scanf("%s", arr);

    for(i = 0; arr[i] != '\0'; i++){}

    printf("%d is the length", i);
    return 0;
}