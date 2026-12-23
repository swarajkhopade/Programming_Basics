////////////////////////////////////////////////////////////
//
// File Name   : program10.cpp
// Description : calculates the grade
// Author      : Swaraj Bharat Khopade
// Date        : 22/12/2026
//
////////////////////////////////////////////////////////////

#include<iostream>
using namespace std;

int main()
{
    int marks = 85;

    if (marks >= 90)
    {
        cout<<"A";
    }
    else if(marks >= 75)
    {
        cout<<"B";
    }
    else
    {
        cout<<"C";
    }
    

    return EXIT_SUCCESS;
}