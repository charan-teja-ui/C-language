#include <stdio.h>
#include <string.h>

int minimumBuckets(char* hamsters) {
    int n = strlen(hamsters);
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (hamsters[i] == 'H') {

            if (i > 0 && hamsters[i - 1] == 'B') {
                continue;
            }

            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'B';
                count++;
            }
            else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'B';
                count++;
            }
            else {
                return -1;
            }
        }
    }

    return count;
}

int main() {
    char hamsters[100];

    printf("Enter the hamster arrangement: ");
    scanf("%99s", hamsters);

    int result = minimumBuckets(hamsters);

    printf("Minimum number of buckets: %d\n", result);

    return 0;
}
