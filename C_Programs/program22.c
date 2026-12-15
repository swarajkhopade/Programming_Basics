//////////////////////////////////////////////////////////////
//
// File Name   : program22.c
// Description : to check given hardcoded value is Odd or even by calling the function
// Author      : Swaraj Bharat Khopade
// Date        : 09/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void chkodd(int ino)
{
    if (ino != 0)
    {
        printf("number is Odd");
    }
    else
    {
        printf("number is even");
    }
}

int main()
{
    int ivalue = 17;

    chkodd(ivalue);    

    return EXIT_SUCCESS;
}