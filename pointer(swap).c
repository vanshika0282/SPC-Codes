#include<stdio.h>
int main()
{
    //pointers in c
    //these are the variables that store or contain the address of a variable using that address we can access that variable as well as its value 
    int x=10;
    int *p;   //*p;tells that there is a pointer variable
    p=&x;
    printf("value of x=%d\n",x);
    printf("address of x is=%p\n",&x);
    printf("value of p that contain address of x is=%p\n",p);
    printf("values of x is that is accessed by p is=%d\n",*p);



}