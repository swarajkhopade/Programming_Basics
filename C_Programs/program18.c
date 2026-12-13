//////////////////////////////////////////////////////////////
//
// File Name   : program18.c
// Description : to check given hardcoded value is Even or Odd by calling the function
// Author      : Swaraj Bharat Khopade
// Date        : 09/12/2026
//
////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

int chkeven(int ino)
{
    if (ino % 2 == 0)
    {
        printf("Even");
    }
    else
    {
        printf("Odd");
    }
    return ino;
}
int main()
{
    int ivalue  = 12;

    chkeven(ivalue);

    return EXIT_SUCCESS;
}