#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool isPrefixString(char* s, char** words, int wordsSize) {
    int j = 0;

    for (int i = 0; i < wordsSize; i++) {
        for (int k = 0; words[i][k] != '\0'; k++) {
            if (s[j] == '\0' || s[j] != words[i][k])
                return false;
            j++;
        }

        if (s[j] == '\0')
            return true;
    }

    return false;
}

int main() {
    char s[] = "iloveleetcode";

    char *words[] = {
        "i", "love", "leetcode", "apples"
    };

    int wordsSize = 4;

    if (isPrefixString(s, words, wordsSize))
        printf("true\n");
    else
        printf("false\n");

    return 0;
}
