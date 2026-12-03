#include<stdio.h>
int main()
//{
    //write a c program to calculate sum of digit till sum is single digit   //correct but we cant use this many loops
   // int n,r,sum=0,sum1=0,a,sum2=0,b;
    //scanf("%d",&n);
    //while(n>0)
    //{
      //  r=n%10;
        //sum=sum+r;
        //n=n/10;

    //}
    //while (sum>0)
    //{
      //  a=sum%10;
        //sum1=sum1+a;
       // sum=sum/10;
    //}
    //while(sum1>0)
    //{
      //  b=sum1%10;
       // sum2=sum2+b;
        //sum1=sum1/10;
    //}
    //printf("%d",sum2);
//}
//by sir and more efficient    
{
    int num,sum;
    scanf("%d",&num);
    while(num>=10)
    {
        sum=0;
        while(num>0)
        {
            sum=sum+(num%10);
            num=num/10;
        }
        num=sum;
    }
    printf("%d",num);
}