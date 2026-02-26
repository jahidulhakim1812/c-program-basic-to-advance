#include<stdio.h>
palindrome(int);
palindrome(int n)
{
    int num,temp,r,rev=0;
    temp=n;
    while(temp!=0)
    {
        r=temp%10;
        rev=(rev*10)+r;
        temp=temp/10;
    }
    if(rev==n)
    {
        printf("\n%d is a Palindrome number",n);
    }else
    {
        printf("\n%d is not Palindrome number",n);
    }
}
