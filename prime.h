#include<stdio.h>
void prime(int);
void prime(int n)
{
    int i,f=0;
    for (i=2;i<n-1;i++)
    {
        if(n%i==0)
        {
            f++;
            break;
        }
    }
    if(f==0)
    {
        printf("\n%d is a Prime number",n);
    }
    else
    {
        printf("\n%d is not a Prime Number ");
    }
}

