#include<stdio.h>
int main()
{
     int count,n,sum=1;
     printf("Enter vaiue of n=");
     scanf("%d",&n);
     for(count=1;count<=n;count++)
     {
         if(count%2==1)
         printf("%d",count);
     }
     return 0;
}
