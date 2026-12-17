//////////////////////////////////////////////////////////////
//
// File Name   : program24.c
// Description : to check number is odd or even
// by taking input from user and by calling the function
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
        printf("It is Odd");
    }
    else
    {
        printf("It is Even");
    }
    
}
int main()
{   
    int ivalue = 0;

    printf("enter the number\n");
    scanf("%d",&ivalue);

    chkodd(ivalue);

    return EXIT_SUCCESS;
}