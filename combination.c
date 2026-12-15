
#include <stdio.h>

long long factorial(int n) {
    long long fact = 1;

    for (int i = 1; i <= n; i++) {
        fact *= i;
    }

    return fact;
}

int main() {
    int n, r;
    long long combination;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter r: ");
    scanf("%d", &r);

    if (n < 0 || r < 0 || r > n) {
        printf("Invalid input");
    } else {
        combination = factorial(n) /
                      (factorial(r) * factorial(n - r));

        printf("Combination = %lld", combination);
    }

    return 0;
}
