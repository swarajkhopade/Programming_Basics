////////////////////////////////////////////////////////////
//
// File Name   : program12.c
// Description : Used to perform multiplication of 2 numbers by calling the function
// Author      : Swaraj Bharat Khopade
// Date        : 08/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Mul(int ino1 , int ino2)
{
    return ino1 * ino2;
}

int main()
{
    int ivalue1 = 0;
    int ivalue2 = 0;
    int iret = 0;

    printf("enter two numbers\n");
    scanf("%d %d", &ivalue1 , &ivalue2 );

    iret = Mul(ivalue1,ivalue2);

    printf("product is %d\n",iret);

    return EXIT_SUCCESS;

}