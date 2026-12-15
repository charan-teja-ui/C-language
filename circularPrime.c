
#include <stdio.h>

int isPrime(int n) {
    if (n < 2)
        return 0;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

int main() {
    int n, temp, digits = 0, divisor = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    while (temp > 0) {
        digits++;
        divisor *= 10;
        temp /= 10;
    }

    divisor /= 10;
    temp = n;

    int circular = 1;

    for (int i = 0; i < digits; i++) {
        if (!isPrime(temp)) {
            circular = 0;
            break;
        }

        temp = (temp % 10) * divisor + temp / 10;
    }

    if (circular)
        printf("%d is a Circular Prime", n);
    else
        printf("%d is not a Circular Prime", n);

    return 0;
}
