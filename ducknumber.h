#include<stdio.h>
ducknumber(int);
ducknumber(int n)
{
 int r,temp,f=0;
  temp=n;
  while(temp!=0)
  {
      if(temp%10==0)
      {
          f++;
          break;
      }
      temp/=10;
  }
  if(n>0 && f>0)
  {
      printf("\n%d is a Duck Number",n);
  }else
  {
      printf("\n%d is not a Duck Number",n);
  }
}
