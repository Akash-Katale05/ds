#include <stdio.h>
#include <conio.h>
#include <string.h>

#define MAX 100
char stack[MAX];
int top = -1;

void push(char c) { stack[++top] = c; }
char pop() { return stack[top--]; }

int isBalanced(char exp[]) {
    int i;
    char ch;
    for(i = 0; exp[i] != '\0'; i++) {
        if(exp[i]=='(' || exp[i]=='{' || exp[i]=='[')
            push(exp[i]);
        else if(exp[i]==')' || exp[i]=='}' || exp[i]==']') {
            if(top == -1) return 0;
            ch = pop();
            if((exp[i]==')' && ch!='(') ||
               (exp[i]=='}' && ch!='{') ||
               (exp[i]==']' && ch!='['))
                return 0;
        }
    }
    return (top == -1);
}

void main() {
    char exp[100];
    clrscr();
    printf("Enter expression: ");
    gets(exp);
    if(isBalanced(exp))
        printf("Expression is Well Parenthesized");
    else
        printf("Expression is NOT Well Parenthesized");
    getch();
}
