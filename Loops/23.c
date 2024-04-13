#include <stdio.h>

int main() {
    int n , r;
    printf("Enter your base and exponent: ");
    scanf("%d , %d", &n, &r);
    int num = 1;
TO:
    num = n * num ;
    r = r- 1;
    if(r == 0){
      printf("%d ", num); 
      return 0; 
    }
    goto TO;
    return 0;
}
