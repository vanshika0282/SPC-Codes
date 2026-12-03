#include<stdio.h>
int main()
{
    int num;
    printf("enter the no");
    scanf("%d",&num);
    if(num>90)
    {
        printf("grade is A");
    }
    else if(num<90)
    {
        printf("grade is b");
    }
    else if(num<80)
    {
        printf("grade is c");
    }
    else if(num<70)
    {
        printf("grade is d");
    }
    else 
    printf("fail");
}