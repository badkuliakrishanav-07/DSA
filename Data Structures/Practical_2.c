#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX_SIZE 100
#define POSTFIX_SIZE 100

struct lifo
{
    int arr[MAX_SIZE];
    int top;
};
typedef struct lifo stack;
stack s;

void create(stack *s)
{
    s->top = -1;
}
void push(stack *s, int element)
{
    if (s->top == MAX_SIZE - 1)
    {
        printf("Stack Overflow !");
        return;
    }
    else
    {
        s->top++;
        s->arr[s->top] = element;
    }
}
int pop(stack *s)
{
    if (s->top == -1)
    {
        printf("Stack Underflow !");
        return 0;
    }
    else
    {
        return s->arr[s->top--];
    }
}

void Evalpostfix(char postfix[])
{
    char ch;
    int A, B, val;
    for (int i = 0; postfix[i] != '\0'; i++)
    {
        ch = postfix[i];
        if (isdigit(ch))
        {
            push(&s, ch - '0');
        }
        else if (ch == '+' || ch == '-' || ch == '*' || ch == '/')
        {
            A = pop(&s);
            B = pop(&s);

            switch (ch)
            {
            case '+':
                val = B + A;
                break;

            case '-':
                val = B - A;
                break;

            case '*':
                val = B * A;
                break;

            case '/':
                val = B / A;
                break;
            }
        push(&s,val);
        }
    }
printf("Result Of Postfix Expression is : %d",pop(&s));
}

int main(){
    char postfix[POSTFIX_SIZE];
    create(&s);
    printf("Enter the postfix expression :");
    scanf("%s",postfix);
    Evalpostfix(postfix);
}
