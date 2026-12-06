
#include <stdio.h>
#include <string.h>

int romanToInt(char* s) {
    int total = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        int curr = 0, next = 0;

        switch (s[i]) {
            case 'I': curr = 1; break;
            case 'V': curr = 5; break;
            case 'X': curr = 10; break;
            case 'L': curr = 50; break;
            case 'C': curr = 100; break;
            case 'D': curr = 500; break;
            case 'M': curr = 1000; break;
        }

        switch (s[i + 1]) {
            case 'I': next = 1; break;
            case 'V': next = 5; break;
            case 'X': next = 10; break;
            case 'L': next = 50; break;
            case 'C': next = 100; break;
            case 'D': next = 500; break;
            case 'M': next = 1000; break;
        }

        if (curr < next)
            total -= curr;
        else
            total += curr;
    }

    return total;
}

int main() {
    char s[20];

    printf("Enter Roman numeral: ");
    scanf("%19s", s);

    printf("Integer value: %d\n", romanToInt(s));

    return 0;
}

