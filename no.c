#include<stdio.h>
int main()
{
    int num;
    printf("enter the number");
    scanf("%d",&num);
    if(num==0)
    {
    printf("no is zero");
    }
    else if (num>0)
    {
    printf("no is positive");
    }
    else {
        printf("no is negative");
    }
}