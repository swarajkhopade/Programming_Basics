//////////////////////////////////////////////////////////////
//
// File Name   : program16.c
// Description : Used to perform division of 2 numbers by calling the function
// Author      : Swaraj Bharat Khopade
// Date        : 08/12/2026
//
////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

float division(float ino1 , float ino2)
{
    return ino1 / ino2;
}
int main()
{
    float fvalue1 = 10.0f;
    float fvalue2 = 2.0f;
    float fret = 0.0f;

    if (fvalue2 == 0.0f)
    {
        printf("cannot divide by zero\n");
    }
    else
    {
        fret = division(fvalue1 , fvalue2);
        printf("result = %.2f\n",fret);
    }
    
    return EXIT_SUCCESS;
}
