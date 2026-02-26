#include<stdio.h>
automorphic(int);
automorphic(int n)
{
    int sq,x,y;
    sq=n*n;
    x=n;
    y=sq;
    while(n>0)
    {
        if(x%10==y%10)
        {
            x/=10;
            y/=10;
        }else
        break;
    }
    if(x==0)
    {
        printf("\n%d is a automorphic number",n);
    }else
    {
        printf("\n%d is not a automorphic number",n);
    }
}

