////////////////////////////////////////////////////////////
//
// File Name   : program7.c
// Description : Used to perform subtraction of 2 numbers by calling the function
// Author      : Swaraj Bharat Khopade
// Date        : 08/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int difference(int ino1 , int ino2)
{
    int idiff = 0;
    idiff = ino1 - ino2;
    return idiff;
}

int main()
{
    int ivalue1 = 0;
    int ivalue2 = 0;
    int iret = 0;

    printf("enter two numbers\n");
    scanf("%d %d", &ivalue1 , &ivalue2 );

    iret = difference(ivalue1,ivalue2);

    printf("difference is %d\n",iret);

    return EXIT_SUCCESS;

}