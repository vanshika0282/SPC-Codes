#include<stdio.h>
#include<math.h>
int main()
{
    int a;
    scanf("%d",&a);
    (a>90)?printf("grade is a"):
    (a>80)?printf("grade is b"):
    (a>60)?printf("grade is c"):
    (a>33)?printf("grade is e"):
    printf("fail");
}