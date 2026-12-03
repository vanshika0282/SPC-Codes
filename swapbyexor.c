#include<stdio.h>
int main()
{
    //swapping with exor
    int a,b;
    scanf("%d%d",&a,&b);
    printf("before swapping\n");
    printf("%d\n%d\n",a,b);

    a=a^b;
    b=a^b;
    a=a^b;
    printf("after swapping\n");
    printf("%d\n%d\n",a,b);


}