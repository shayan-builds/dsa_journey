
#include <stdio.h>
#include <stdlib.h>

int main() {
    char str[100], stack[100];
    int top = -1, i;

    printf("Enter string: ");
    scanf("%99s", str);

    for (i = 0; str[i] != '\0'; i++) {

        if (top != -1 && stack[top] == str[i]) {
            top--;  // Pop
        }
        else {
            stack[++top] = str[i];  // Push
        }
    }

    printf("Result: ");

    for (i = 0; i <= top; i++) {
        printf("%c", stack[i]);
    }

    return 0;
}
