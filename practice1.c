#include<stdio.h>
#include<math.h>
int main()
{
    char ch;
    scanf("%c",&ch);
    int res=(int)ch;
    printf("%d",res);
    if(res>=65 && res<96){
    printf("\nletter is big");
    }
    else if(res>=97 && res<=122){
        printf("\nletter is short");

    }
    else
    {
        printf("\nspecific letter");

    }

    
}