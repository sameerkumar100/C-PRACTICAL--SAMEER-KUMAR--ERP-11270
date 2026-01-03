#include <stdio.h>

int main() {
    int n, sum = 0, i;

    printf("Enter a  Number: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        sum += i;
    }

    printf("sum of first %d natural numbers = : %d\n", n, sum);

    return 0;
}