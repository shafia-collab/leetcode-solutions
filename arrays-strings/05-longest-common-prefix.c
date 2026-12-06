#include <stdio.h>
#include <string.h>

char* longestCommonPrefix(char** strs, int strsSize) {
    if (strsSize == 0) {
        return "";
    }

    int len = strlen(strs[0]);

    for (int i = 1; i < strsSize; i++) {
        int j = 0;

        while (j < len && strs[0][j] == strs[i][j]) {
            j++;
        }

        len = j;
    }

    strs[0][len] = '\0';
    return strs[0];
}

int main() {
    char a1[] = "flower";
    char a2[] = "flow";
    char a3[] = "flight";
    char* test1[] = {a1, a2, a3};

    char b1[] = "dog";
    char b2[] = "racecar";
    char b3[] = "car";
    char* test2[] = {b1, b2, b3};

    printf("Test 1: %s\n", longestCommonPrefix(test1, 3));
    printf("Test 2: %s\n", longestCommonPrefix(test2, 3));

    return 0;
}