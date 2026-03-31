// Coversion of infix to postfix
#include <stdio.h>
#include <ctype.h>
#include <string.h>
// Here we define the max. size of stack is 100, so that array size should be fixed
#define MAX 100
// stack[] array store the operators
char stack[MAX];
// it represent the stack is empty
int top = -1;

void push(char x) {
    stack[++top] = x;
}
// it's mean is to return the top element of stack, then decrease the top by 1
char pop() {
    return stack[top--];
}
// here it tell the priority of the operator
int precedence(char x) {
    if(x == '+' || x == '-') return 1;
    if(x == '*' || x == '/') return 2;
    return 0;
}
// Program execution are start from there
int main() {
    // Here , infix[]:- input expression , postfix[]:- final o/p , i:- it is traverse the input , j:- it is insert into postfix
    char infix[100], postfix[100];
    int i, j = 0;
// Take a input from the user
    printf("Enter Infix Expression: ");
    scanf("%s", infix);
// check the everey character of the string
    for(i = 0; i < strlen(infix); i++) {
// If operand found diractle add into the postfix
        if(isalnum(infix[i])) {
            postfix[j++] = infix[i];
        }
        // Puch ( into the stack
        else if(infix[i] == '(') {
            push(infix[i]);
        }
        // ( opening bracket milne tak pop karenege , Fir ( ko remove kar denge 
        else if(infix[i] == ')') {
            while(stack[top] != '(')
                postfix[j++] = pop();
            pop();
        }
        // If in stack have a higher priority operator then remove it first , than push current operator
        else {
            while(top != -1 && precedence(stack[top]) >= precedence(infix[i]))
                postfix[j++] = pop();
            push(infix[i]);
        }
    }
    // then push all the remaining operator into the output

    while(top != -1)
        postfix[j++] = pop();
    // It is written fpr terminating the string
    postfix[j] = '\0';

    printf("Postfix Expression: %s", postfix);

    return 0;
}