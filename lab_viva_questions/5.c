
#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

int stack[MAX];
int top = -1;

// Push an element into the stack
void push(int x) {
    stack[++top] = x;
}

// Pop an element from the stack
int pop() {
    return stack[top--];
}

// Evaluate prefix expression
int evaluate(char exp[]) {
    int i, a, b, result;

    for (i = strlen(exp) - 1; i >= 0; i--) {

        if (exp[i] == ' ')
            continue;

        if (isdigit(exp[i])) {
            push(exp[i] - '0');
        }
        else {
            a = pop();
            b = pop();

            switch (exp[i]) {
                case '+': result = a + b; break;
                case '-': result = a - b; break;
                case '*': result = a * b; break;
                case '/': result = a / b; break;
            }

            push(result);
        }
    }

    return pop();
}

int main() {
    char exp[MAX];

    printf("Enter prefix expression: ");
    fgets(exp, MAX, stdin);

    printf("Result: %d\n", evaluate(exp));

    return 0;
}
