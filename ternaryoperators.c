#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    (num%2==0)?printf("even"):printf("odd");

}


#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    (a>b)?printf("a is greater"):printf("b is greater");
}

//multiple terms
#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    (num>0)?printf("positive"):
    (num<0)?printf("negative"):
    printf("zero");

}
#include<stdio.h>
int main()
{
    int age;
    scanf("%d",&age);
    (age>18) && (age<100)?printf("eligible for vote"):
    (age<18)?printf("not eligible for vote"):
    printf("enter valid age");
    
}
#include<stdio.h>
int main()
{
    int a,b,c;
    scanf("%d%d%d",&a,&b,&c);
    (a>b)?((a>c)? printf("%d",a):printf("%d",c)):
    (b>c)? printf("%d",b):printf("%d",c);

}