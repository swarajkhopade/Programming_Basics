//////////////////////////////////////////////////////////////
//
// File Name   : program28.c
// Description : to check the number is Positive,Negative,Zero 
// by taking input from user and by calling the function
// Author      : Swaraj Bharat Khopade
// Date        : 10/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void check(int ino)
{
    
    if (ino > 0)
    {
        printf("Positive");
    }
    else if (ino < 0)
    {
        printf("Negative");
    }
    else
    {
        printf("Zero");
    }
}

int main()
{
    int ivalue = 0;

    printf("enter the number\n");
    scanf("%d",&ivalue);

    check(ivalue);

    return EXIT_SUCCESS;
}
