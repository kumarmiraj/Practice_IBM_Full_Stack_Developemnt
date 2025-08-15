#include <stdio.h>
#include <stdlib.h>
int main() {

    
    int i=1;
    for (i = 1; i <= 10; i++) {
        printf("%d\n ", i);
    }
    int j,k;
    printf("Enter the number of lines needed:\t");
    scanf("%d", &k);
    printf("You entered: %d\n", k);

    for(i = 1; i <= k; i++) {
        for(j = 1; j <= k-i; j++) {
            printf(" ");
        }
        for(j = 1; j <= i; j++) {
            printf("%d", j);
        }
        for (j = i-1 ; j >= 1; j--) {
            printf("%d", j);
        }
        printf("\n");

    }
    printf("Hello, World!\n");
    return 0;
}
