#include <stdio.h>
#include <ctype.h>

char stack[100];
int top = -1;

void push(char ch)
{
    stack[++top] = ch;
}

char pop()
{
    return stack[top--];
}

int priority(char ch)
{
    if(ch == '^')
        return 3;

    if(ch == '*' || ch == '/')
        return 2;

    if(ch == '+' || ch == '-')
        return 1;

    return 0;
}

void main()
{
    char infix[100], postfix[100];
    int i, j = 0;
    char ch;

    printf("Enter infix expression: ");
    scanf("%99s", infix);

    for(i = 0; infix[i] != '\0'; i++)
    {
        ch = infix[i];

        if(isalnum((unsigned char)ch))
        {
            postfix[j++] = ch;
        }
        else if(ch == '(')
        {
            if(top == 99)
            {
                printf("Expression too long.");
                return;
            }

            push(ch);
        }
        else if(ch == ')')
        {
            while(top != -1 && stack[top] != '(')
                postfix[j++] = pop();

            if(top == -1)
            {
                printf("Invalid expression.");
                return;
            }

            pop();
        }
        else if(ch == '+' || ch == '-' ||
                ch == '*' || ch == '/' || ch == '^')
        {
            while(top != -1 && stack[top] != '(' &&
                  (priority(stack[top]) > priority(ch) ||
                  (priority(stack[top]) == priority(ch) &&
                   ch != '^')))
            {
                postfix[j++] = pop();
            }

            push(ch);
        }
        else
        {
            printf("Invalid character.");
            return;
        }
    }

    while(top != -1)
    {
        if(stack[top] == '(')
        {
            printf("Invalid expression.");
            return;
        }

        postfix[j++] = pop();
    }

    postfix[j] = '\0';

    printf("Postfix Expression: %s", postfix);
}
