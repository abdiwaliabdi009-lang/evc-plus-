#include <stdio.h>

int main() {
    int num, i, isPrime = 1;

    printf("Geli tiro: ");
    scanf("%d", &num);

    if (num <= 1) {
        isPrime = 0;
    }

    for (i = 2; i <= num / 2; i++) {
        if (num % i == 0) {
            isPrime = 0;
            break;
        }
    }

    if (isPrime == 1)
        printf("%d waa Prime Number.\n", num);
    else
        printf("%d ma ahan Prime Number.\n", num);

    return 0;
}
