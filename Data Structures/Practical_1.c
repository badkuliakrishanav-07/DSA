#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_SIZE 100

struct lifo
{
    char arr[MAX_SIZE];
    int top;
};
typedef struct lifo stack;
stack s;
void create(stack *s)
{
    s->top = -1;
}

void push(stack *s, char elem)
{
    if (s->top == MAX_SIZE - 1)
    {
        printf("Stack Overflow !");
        exit(-1);
    }
    else
    {
        s->top++;
        s->arr[s->top] = elem;
    }
}

char pop(stack *s)
{
    if (s->top == -1)
    {
        printf("Underflow!");
        return '\0';
    }
    else
    {
        return (s->arr[s->top--]);
    }}

    void checker(char str[], stack *s)
    {
        for (int i =0 ; i < strlen(str); i++)
        {
            if (str[i] == '(')
            {
                push(s, str[i]);
            }
            else if (str[i] == ')')
            {
                if (s->top == -1)
                {
                    printf("string invalid !");
                    return;
                }
                pop(s);
                
            }
        }
        if (s->top==-1){
            printf("string valid");

        } 
        else{
            printf("string invalid !");
        }
    }

int main()
{
    char str[100];
    stack s;
    create(&s);
    printf("Enter your expression :");
    scanf("%s",str);
    checker(str,&s);
}
