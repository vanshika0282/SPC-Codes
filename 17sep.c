#include<stdio.h>
#include<math.h>
int main()
{
    //implicit conversion

    int a=10;
    float b;
    b=a;
    printf("%f",b); //format specifier=%f or %d anything


    //explicit conversion

    int c=13;
    int d=4;
    float e=(float)c/d;
    printf("\n%f",e);

    //char into other by explicit conversion

    char ch='A';
    int res=(int)ch;
    printf("\n%d",res);

    

    
}