#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    int *p1;

    int *temp;
    p1=&a;
    temp=a;
    
    b=temp;
    printf("value of b is =%d\n",b);
    
    printf("value of a is=%d\n",a);
    

}