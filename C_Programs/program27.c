//////////////////////////////////////////////////////////////
//
// File Name   : program27.c
// Description : to check the number is Positive,Negative,Zero 
// by taking input from user 
// Author      : Swaraj Bharat Khopade
// Date        : 10/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int ivalue = 0;

    printf("enter the number\n");
    scanf("%d",&ivalue);

    if (ivalue > 0)
    {
        printf("Positive");
    }
    else if (ivalue < 0)
    {
        printf("Negative");
    }
    else
    {
        printf("Zero");
    }

    return EXIT_SUCCESS;
}