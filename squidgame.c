#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t>0)
    {
    int n,i;
    scanf("%d",&n);
    int arr[n];
    int sum=0;
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
        sum=sum+arr[i];
    }
    int max=0;
    for(i=0;i<n;i++)
    {
      if(sum-arr[i]>max)
      {
        max=sum-arr[i];
      }
    }
    t--;
    printf("%d\n",max);
}
}
