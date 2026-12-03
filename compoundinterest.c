#include<stdio.h>
#include<math.h>
int main()
{
    int p,r,n,t;
    scanf("%d%d%d%d",&p,&r,&n,&t);
    int a = p * pow(1+(r/n),n*t);
    printf("%d\n",a);
    float ci=(float)a-p;
    printf("%f\n",ci);
    return 0;
}