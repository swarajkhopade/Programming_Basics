////////////////////////////////////////////////////////////
//
// File Name   : program11.c
// Description : Used to perform multiplication by taking input from user
// Author      : Swaraj Bharat Khopade
// Date        : 08/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int a;
    int b;

    printf("enter two numbers :\n ");
    scanf("%d %d", &a , &b);

    printf("Product = %d", a * b);

    return EXIT_SUCCESS;
}