////////////////////////////////////////////////////////////
//
// File Name   : program8.c
// Description : Used to perform subtraction of 4 numbers by calling the function
// Author      : Swaraj Bharat Khopade
// Date        : 08/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int difference(int ino1 , int ino2 , int ino3 , int ino4)
{
    int idiff = 0;
    idiff = ino1 - ino2 - ino3 - ino4;
    return idiff;
}

int main()
{
    int ivalue1 = 0;
    int ivalue2 = 0;
    int ivalue3 = 0;
    int ivalue4 = 0;
    int iret = 0;

    printf("enter four numbers\n");
    scanf("%d %d %d %d", &ivalue1 , &ivalue2 , &ivalue3 , &ivalue4 );

    iret = difference(ivalue1,ivalue2,ivalue3,ivalue4);

    printf("difference is %d\n",iret);

    return EXIT_SUCCESS;

}