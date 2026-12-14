
#include <stdio.h>

int main() {
    int n, temp, digit, count = 0, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    int t = n;
    while (t > 0) {
        count++;
        t /= 10;
    }

    t = n;

    while (t > 0) {
        digit = t % 10;
        int power = 1;

        for (int i = 1; i <= count; i++) {
            power *= digit;
        }

        sum += power;
        count--;
        t /= 10;
    }

    if (sum == n)
        printf("%d is a Disarium Number", n);
    else
        printf("%d is not a Disarium Number", n);

    return 0;
}
