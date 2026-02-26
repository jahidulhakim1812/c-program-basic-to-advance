#include<stdio.h>
#include<math.h>
armrstrong(int);
armstrong(int n)
{
     int c=0,r,temp,sum=0,t;
    t=n;
    do
    {
        t=t/10;
        c++;
    }while(t!=0);
    temp=n;
    while(temp!=0)
    {
        r=temp%10;
        sum=sum+pow(r,c);
        temp=temp/10;
    }
    if(sum==n)
    {
        printf("\n%d is a Armstrong number",n);
    }else{
    printf("\n%d is not a Armstrong",n);
    }
}
