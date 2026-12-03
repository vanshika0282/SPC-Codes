#include <stdio.h>
int main()
{
    int a,b;
    char op;
    printf("enter numbers=");
    scanf(" %d %d\n",&a,&b);
    scanf("%c",&op);
    switch(op)
    {
    case '+':printf("%d\n",(a+b));
    break;
    case '-':printf("%d\n",(a-b));
    break;
    case '*':printf("%d\n",(a*b));
    break;
    case '/':printf("%d\n",(a/b));
    break;
    default:printf("enter a valid operator");
    }
}