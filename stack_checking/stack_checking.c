#include<stdio.h>
#include<string.h>
#define MAX 100
char stack[MAX];
int top = -1;

void push(char ch){
    if(top == MAX - 1){
        printf("Stack Overflow\n");
    }
    else{
        top++;
        stack[top]=ch;
    }
}

char pop()
{
    if(top==-1){
        printf("Stack Underflow\n");
        return '\0';
    }
    else{
        return stack[top--];
    }
}

char peek()
{
    if(top==-1){
        return '\0';
    }
    else{
        return stack[top];
    }
}

int isMatchingPair(char character1, char character2)
{
    if(character1 == '(' && character2 == ')')
        return 1;
    else if(character1 == '{' && character2 == '}')
        return 1;
    else if(character1 == '[' && character2 == ']')
        return 1;
    else
        return 0;
}

int checkBalancedParentheses(char exp[])
{
    int i;
    for(i=0; i<strlen(exp); i++)
    {
        if(exp[i]=='(' || exp[i]=='{' || exp[i]=='[')
            push(exp[i]);
        else if(exp[i]==')' || exp[i]=='}' || exp[i]==']')
        {
            if(top == -1)
                return 0;
            else if(!isMatchingPair(pop(), exp[i]))
                return 0;
        }
    }
    if(top == -1)
        return 1;
    else
        return 0;
}

int main()
{
    char exp[MAX];
    printf("Enter an expression: ");
    scanf("%s", exp);
    if(checkBalancedParentheses(exp))
        printf("Balanced\n");
    else
        printf("Not Balanced\n");
    return 0;
}
