#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char c) { stack[++top] = c; }
char pop() { return stack[top--]; }

int isMatch(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '[' && close == ']') ||
           (open == '{' && close == '}');
}

int isBalanced(char *s) {
    for (int i = 0; s[i]; i++) {
        char c = s[i];
        if (c == '(' || c == '[' || c == '{') {
            if (top == MAX - 1) return 0; // overflow
            push(c);
        } else if (c == ')' || c == ']' || c == '}') {
            if (top == -1 || !isMatch(pop(), c))
                return 0;
        }
    }
    return top == -1;
}

int main() {
    char expr[MAX];
    printf("Enter expression: ");
    scanf("%99s", expr);

    if (isBalanced(expr))
        printf("Balanced\n");
    else
        printf("Not balanced\n");
    return 0;
}