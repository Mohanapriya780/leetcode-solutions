#include <string.h>

char* longestCommonPrefix(char** strs, int strsSize) {
    static char result[201];

    if (strsSize == 0) {
        result[0] = '\0';
        return result;
    }

    int prefixLength = strlen(strs[0]);

    for (int i = 1; i < strsSize; i++) {
        int j = 0;

        while (j < prefixLength &&
               strs[0][j] == strs[i][j] &&
               strs[i][j] != '\0') {
            j++;
        }

        prefixLength = j;
    }

    strncpy(result, strs[0], prefixLength);
    result[prefixLength] = '\0';

    return result;
}