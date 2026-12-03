#include<stdio.h>
int main()
{
    // write a c program to count the even and odd digit in number
    int n,r,count=0,count1=0;
    scanf("%d",&n);
    while(n>0)
    {
        r=n%10;
        if(r%2!=0)
        {
            count=count+1;

        }
        else{
            count1=count+1;
        }
        n=n/10;
      
    }
      printf("%d\n",count);
        printf("%d",count1);
}