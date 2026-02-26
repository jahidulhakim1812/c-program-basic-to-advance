#include<stdio.h>
strange(int);
strange(int n)
{
    int m,f=0;
    m = n % 10;

    if(m!=2 && m!=3 && m!=5 && m!=7)
    {
    f++;
    }
    if(f==0)
    {
     printf("\n%d is a Strange number",n);
    }else
    {
    printf("%d is not a Strange number",n);
    }

}

