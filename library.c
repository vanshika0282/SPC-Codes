#include<stdio.h>
int main() 
{ 
    int days;
printf("enter the no. of days");
scanf("%d",&days);

if (days<=5)
{
    printf("fine is =%d",(days*2));

}
else 
{
    int extradays=days-5;
    int result=extradays*5+10;
    printf("fine is=%d",result);
}

}