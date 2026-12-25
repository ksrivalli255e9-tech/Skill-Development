#include <stdio.h>

void main()
{
    int n,i;
    printf("Enter length of string:\n");
    scanf("%d",&n);
    char s[n+1];
    printf("Enter a string in lowercase:\n");
    scanf("%s",&s);
    for(i=0;i<n/2;i++)
    {
        if(s[i]!=s[n-i-1])
        {
            printf("Not Palindrome\n");
            return;
        }
    }
   
   printf("Palindrome");
   return;
}