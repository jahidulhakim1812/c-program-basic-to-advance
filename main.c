#include <stdio.h>
#include "prime.h"
#include "pallindrome.h"
#include "armstrong.h"
#include "strong.h"
#include "adam.h"
#include "sunny.h"
#include "ducknumber.h"
#include "automorphic.h"
#include "strange.h"
void main()
{
    int x,n;
    again:
    printf("\nEnter the case value: ");
    scanf("%d",&n);
    printf("\nEnter the value: ");
    scanf("%d",&x);

    switch(n)
    {
        case 1:prime(x);
        break;
        case 2:palindrome(x);
        break;
        case 3:armstrong(x);
        break;
        case 4:strong(x);
        break;
        case 5:adam(x);
        break;
        case 6:sunny(x);
        break;
        case 7:ducknumber(x);
        break;
        case 8:automorphic(x);
        break;
        case 9:strange(x);
        break;
        default:printf("Invalid");
    }
    printf("\n");
    goto again;


}
