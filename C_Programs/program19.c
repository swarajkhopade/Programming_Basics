//////////////////////////////////////////////////////////////
//
// File Name   : program19.c
// Description : to check given hardcoded value is Even or Not even by using ternary operator
// Author      : Swaraj Bharat Khopade
// Date        : 09/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int ivalue = 20;

    (ivalue % 2 == 0) ?
    printf("Even number") :
    printf("Not Even");

    return EXIT_SUCCESS;
}