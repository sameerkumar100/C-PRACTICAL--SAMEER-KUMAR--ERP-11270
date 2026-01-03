#include <stdio.h>

int main() {
    int i;

    printf("Using for loop:\n");
    for(i = 1; i <= 5; i++) {
        printf("%d ", i);
    }
    printf("\n");

    printf("Using while loop:\n");
    i = 5;
    while(i <= 10) {
        printf("%d ", i);
        i++;
    }
    printf("\n");

    printf("Using do-while loop:\n");
    i = 10;
    do {
        printf("%d ", i);
        i++;
    } while(i <= 15);
    printf("\n");

    return 0;
}