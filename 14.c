#include <stdio.h>

int main()
{
    int n,i,j,target;
    printf("Enter no.of elements:\n");
    scanf("%d",&n);
    int a[n];
    printf("Enter array elements:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    
    printf("Enter target value:\n");
    scanf("%d",&target);
  
   for(i=0;i<n-1;i++)
   {
       for(j=i+1;j<n;j++)
       {
           if((a[i]+a[j]) == target)
           {
               printf("(%d,%d)\n",a[i],a[j]);
           }
       }
   }
   
   
    return 0;
}