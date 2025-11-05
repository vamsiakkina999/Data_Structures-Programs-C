#include <stdio.h>
int stack[50];  
int top = -1;   
void push(int value) {
    if (top < 49) {
        top++;
        stack[top] = value;
    } else {
        printf("Stack Overflow\n");
    }
}
int pop() {
    if (top >= 0) {
        return stack[top--];
    } else {
        printf("Stack Underflow\n");
        return -1;
    }
}
int isDigit(char ch) {
    return ch >= '0' && ch <= '9'; 
}
int evaluatePostfix(char* expr) {
    int i = 0;
    while (expr[i] != '\0') {
        char ch = expr[i];
        if (isDigit(ch)) {    
            push(ch - '0');  
        } else {
           
            int b = pop();
            int a = pop();
            switch (ch) {
                case '+': push(a + b); break;
                case '-': push(a - b); break;
                case '*': push(a * b); break;
                case '/': push(a / b); break;
                default:
                    printf("Invalid operator: %c\n", ch);
                    return -1;
            }
        }
        i++;
    }
    return pop(); 
}
int main() {
    char expr[50];  
    printf("Enter postfix expression (single-digit operands): ");
    scanf("%s", expr);
    int result = evaluatePostfix(expr);
    printf("Result = %d\n", result);
    return 0;
}
