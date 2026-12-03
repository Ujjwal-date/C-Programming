#include <stdio.h>
#include <ctype.h>

int stack[100];
int top = -1;

void push(int x)
{
    stack[++top] = x;
}

int pop()
{
    return stack[top--];
}

void main()
{
    char exp[100];
    int i, a, b, result;

    printf("Enter postfix expression: ");
    scanf("%99s", exp);

    for(i = 0; exp[i] != '\0'; i++)
    {
        if(isdigit(exp[i]))
        {
            push(exp[i] - '0');
        }
        else
        {
            if(top < 1)
            {
                printf("Invalid expression.");
                return;
            }

            b = pop();
            a = pop();

            switch(exp[i])
            {
                case '+': result = a + b; break;
                case '-': result = a - b; break;
                case '*': result = a * b; break;

                case '/':
                    if(b == 0)
                    {
                        printf("Division by zero.");
                        return;
                    }
                    result = a / b;
                    break;

                default:
                    printf("Invalid operator.");
                    return;
            }

            push(result);
        }
    }

    if(top == 0)
        printf("Result = %d", pop());
    else
        printf("Invalid expression.");
}
