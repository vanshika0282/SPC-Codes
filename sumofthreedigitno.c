#include<stdio.h>
#include<math.h>
int main()
{
    int a,b,c,d,e,f,g;
    scanf("%d",&a);
    b=a/100;
    c=a%100;
    d=c/10;
    e=c%10;
    f=b+d+e;
    printf("%d",f);

}