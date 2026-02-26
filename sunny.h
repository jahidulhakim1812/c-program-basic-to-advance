#include<stdio.h>
sunny(int);
sunny(int n)
{
    int x;
    float y;
    x=(n+1);
    y=sqrt(x);
    if(y-(int)y==0)
    {
        printf("\n%d is a Sunny Number",n);
    }else
    {
        printf("\n%d is not a Sunny Number",n);
    }
}
