#include <string.h>
#include <stdlib.h>

int isValid(char* s) {
    int n = strlen(s);
    char* stack = malloc(n * sizeof(char));
    int top = -1;

    for (int i = 0; i < n; i++) {
        char ch = s[i];

        if (ch == '(' || ch == '{' || ch == '[') {
            stack[++top] = ch;
        } else {
            if (top == -1) {
                free(stack);
                return 0;
            }

            char open = stack[top--];

            if ((ch == ')' && open != '(') ||
                (ch == '}' && open != '{') ||
                (ch == ']' && open != '[')) {
                free(stack);
                return 0;
            }
        }
    }

    int valid = (top == -1);
    free(stack);

    return valid;
}