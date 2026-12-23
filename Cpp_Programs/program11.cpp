////////////////////////////////////////////////////////////
//
// File Name   : program11.cpp
// Description : calculates the grade by using the function
// Author      : Swaraj Bharat Khopade
// Date        : 22/12/2026
//
////////////////////////////////////////////////////////////

#include<iostream>
using namespace std;

void Grade(int marks)
{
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
}

int main()
{
    int marks = 85;

    Grade(marks);
    
    return EXIT_SUCCESS;
}