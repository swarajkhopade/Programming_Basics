//////////////////////////////////////////////////////////////
//
// File Name   : program25.c
// Description : to check the number is Positive,Negative,Zero by taking hardcoded value 
// Author      : Swaraj Bharat Khopade
// Date        : 21/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n = -10;

    if (n > 0)
    {
        printf("Positive");
    }
    else if (n < 0)
    {
        printf("Negative");
    }
    else
    {
        printf("Zero");
    }
    
    return EXIT_SUCCESS;
    
}
