//////////////////////////////////////////////////////////////
//
// File Name   : program26.c
// Description : to check the number is Positive,Negative,Zero 
// by taking hardcoded value using nested if 
// Author      : Swaraj Bharat Khopade
// Date        : 10/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n = 25;

    if (n >= 0)
    {
        if (n == 0)
        {
            printf("Zero");
        }
        else
        {
            printf("Positive");
        }
    }
    else
    {
        printf("Negative");
    }

    return EXIT_SUCCESS;
}