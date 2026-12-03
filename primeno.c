#include<stdio.h>
int main()
{
    // write a c program to check the no is prime or not
    int num;
    int its_prime=1;
    scanf("%d",&num);
    for(int i=2;i<num;i++)
    {
        if(num%i==0)
        {
            its_prime=0;
            break;
        }
    }
    if(its_prime==1)
    {
        printf("prime");
    }
    else{
        printf("not prime");
    }

}