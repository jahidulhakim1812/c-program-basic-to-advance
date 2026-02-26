#include<stdio.h>
adam(int);
adam(int n)
{
        int x,y,temp1,temp2,r1=0,r2=0,s1,s2;
    s1=pow(n,2);
    temp1=n;
    while(temp1!=0)
    {
        x=temp1%10;
        r1=(r1*10)+x;
        temp1=temp1/10;
    }
    s2=pow(r1,2);
    temp2=s1;
    while(temp2!=0)
    {
        y=temp2%10;
        r2=(r2*10)+y;
        temp2=temp2/10;
    }
    if(r2==s2)
    {
        printf("\n%d is a Adam number\n",n);
    }else
    {
        printf("\n%d is not a Adam number\n",n);
    }
}
