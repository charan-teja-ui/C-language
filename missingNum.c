
#include <stdio.h>

int main() {
    int arr[] = {1, 2, 4, 5, 6};
    int n = 6, sum = 0;

    int expected = n * (n + 1) / 2;

    for (int i = 0; i < n - 1; i++) {
        sum += arr[i];
    }

    printf("Missing Number = %d", expected - sum);

    return 0;
}
