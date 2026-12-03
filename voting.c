#include<stdio.h>
int main()
{
    int age;
    printf("enter the age");
    scanf("%d",&age);
    if (0>age||age>100) 
    {
    printf("invalide age");
    }
     else if (age>18) 
        {
    printf("eligible to vote\n");
    }
    else
    {
    printf("not eligible\n");
    }

}