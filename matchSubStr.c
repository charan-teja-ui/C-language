
#include <stdio.h>
#include <string.h>
#include <stdbool.h>

bool matchReplacement(char* s, char* sub, char mappings[][2], int mappingsSize) {
    int allowed[128][128] = {0};

    for (int i = 0; i < 128; i++) {
        allowed[i][i] = 1;
    }

    for (int i = 0; i < mappingsSize; i++) {
        allowed[(unsigned char)mappings[i][0]][(unsigned char)mappings[i][1]] = 1;
    }

    int n = strlen(s);
    int m = strlen(sub);

    for (int i = 0; i <= n - m; i++) {
        int j;

        for (j = 0; j < m; j++) {
            unsigned char a = sub[j];
            unsigned char b = s[i + j];

            if (!allowed[a][b]) {
                break;
            }
        }

        if (j == m) {
            return true;
        }
    }

    return false;
}

int main() {
    char s[] = "fool3e7bar";
    char sub[] = "leet";

    char mappings[][2] = {
        {'e', '3'},
        {'t', '7'},
        {'t', '8'}
    };

    int mappingsSize = 3;

    if (matchReplacement(s, sub, mappings, mappingsSize)) {
        printf("true\n");
    } else {
        printf("false\n");
    }

    return 0;
}
