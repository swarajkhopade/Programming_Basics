//////////////////////////////////////////////////////////////
//
// File Name   : program20.c
// Description : to check number is Even or Odd
// by taking input from user and by calling the function
// Author      : Swaraj Bharat Khopade
// Date        : 09/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void chkeven(int ino)
{
    if (ino % 2 == 0)
    {
        printf("Number is Even");
    }
    else
    {
        printf("Number is not even");
    }

}    
int main()
{
    int ivalue = 0;

    printf("enter the number :\n");
    scanf("%d",&ivalue);

    chkeven(ivalue);

    return EXIT_SUCCESS;
}