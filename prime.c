#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int num,is_prime;
    
    scanf("%d",&num);
    for(int i=2;i<=num;i++)
    {
        is_prime=0;
        for(int j=2;j<i;j++)
        {
           if(i%j==0)
           {
               is_prime=1;
               break;
           }
            
        }
        if(is_prime==0)
        {
            printf("%d\n",i); 
        }
    }
  
   

    
    return 0;
}