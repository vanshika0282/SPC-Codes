#include<stdio.h>
int main()
{
    int num,sum=0,r;
    printf("enter the number");
    scanf("%d",&num);

    while(num>0)
    {
        r=num%10;
        sum=sum*10+r;
        num=num/10;
    }
    printf("reverse no is %d",sum);


    
}
