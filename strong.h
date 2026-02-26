#include<stdio.h>
strong(int);
strong(int n)
{
      int i,r,temp,sum=0,fact=1;
    temp=n;
    while(temp!=0)
    {
        r=temp%10;
        fact=1;
        for(i=1;i<=r;i++)
        {
            fact=fact*i;
        }
        sum=sum+fact;
        temp=temp/10;
    }
    if(n==sum)
    {
        printf("\n%d is a Strong Number",n);
    }else
    {
        printf("\n%d not Strong Number",n);
    }
}
