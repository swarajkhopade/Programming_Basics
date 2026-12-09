//////////////////////////////////////////////////////////////
//
// File Name   : program15.c
// Description : Used to perform division by taking input from user
// Author      : Swaraj Bharat Khopade
// Date        : 08/12/2026
//
////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

int main()
{
    int a;
    int b;

    printf("enter two numbers :\n ");
    scanf("%d %d", &a , &b);

    if (b == 0)
    {
        printf("cannot divide by zero");
    }
    else
    {
        printf("result = %d", a / b);    
    }
    return EXIT_SUCCESS;
    
}