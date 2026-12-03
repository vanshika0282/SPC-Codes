#include<stdio.h>
int main()
{
    //arithmatic opertors 
    printf("%d",(5-7));
    printf("\n%d",(5%4));   //mode operator
       // assignment operator
       int a=50;
       a=a+36; //or
       a+=34;
       printf("\n%d",a);
       a*=9;
       printf("\n%d",a);
       a/=6;
       printf("\n%d",a);
       a%=4;
       printf("\n%d",a);
       //relational operators
       printf("\n%d",(34<56));   //less than
       printf("\n%d",(56>34));   //greater than
       printf("\n%d",(34<=56));    //greater than equal to
       printf("\n%d",(34>=56));    //less than equal to
       printf("\n%d",(34==56));     // double equal to(for comparison)
       printf("\n%d",(34!=56));    // not equal to
       //size of operators 
       //2147483647
       int b=2147483647;
       char c;
       float d;
       printf("%d\n",b);
       printf("\nsize of int is =%d",sizeof (b));
       printf("\nsize of char is =%d",sizeof (c));
       printf("\nsize of float is =%d",sizeof (d));
       double e;
       printf("\nsize of double is =%d",sizeof (e));


       //logical operator
       printf("\n%d",(10<4 && 40<50));//logical and(both have to be true)
       printf("\n%d",(20<5||6>7));//logical or(one have to be true)
       printf("\n%d",!(45>67));//logical not (vice versa)


       //bitwise operator
       printf("\n%d",(4&5));  //bitwise and(if both bit are 1 the resultent bit will be 1 otherwise 0)
       printf("\n%d",(4|5));  //bitwise or(the resultant bit will be 1 if atleast one of the bit is)
       printf("\n%d",(-8&6));  //bitwise and example of case-2
       printf("\n%d",(-12|13)); //bitwise or example of case-2
       printf("\n%d",(-12&13)); //bitwise and example of case-2
       printf("\n%d",(-12&-13));//bitwise and example of case-3
       printf("\n%d",(-14&-18));//bitwise and example of case-3
       printf("\n%d",(-14|-18));//bitwise or example of case-3


       //shift operators 
       // formula(for left shift)=8(no. to be shifted)*2^n(n=no of bits to be shifted)
       // formula(for right shift)=8(no. to be shifted)/2^n(n=no of bits to be shifted)
       // these are of two types:-
       // 1.left shift operator
       // 2.right shift operator



       //practice program
       int f;
       printf("\nenter the number ");
       scanf("%d",&f);
       printf("no is %d",f);







}