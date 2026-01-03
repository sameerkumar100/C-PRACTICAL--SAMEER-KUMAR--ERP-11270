#include <stdio.h>

int main() {
    int N,M;

    printf("Enter N: ");
    scanf("%d", &N);

    printf("Enter M: ");
    scanf("%d", &M);

    if(N > M) {
        printf("%d is the largest number\n", N);
    } else if(M > N) {
        printf("%d is the largest number\n", M);
    } else {
        printf("Both numbers are equal\n");
    }

    return 0;
}