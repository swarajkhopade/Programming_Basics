////////////////////////////////////////////////////////////
//
// File Name   : program9.cpp
// Description : Used to perform subtraction of 2 numbers by calling the function
// Author      : Swaraj Bharat Khopade
// Date        : 10/12/2026
//
////////////////////////////////////////////////////////////

#include<iostream>
#include<cstdlib>
using namespace std;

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

    cout<<"Enter two numbers"<< endl;
    cin>>ivalue1>>ivalue2;

    iret =difference(ivalue1 , ivalue2);

    cout<<"The Difference is "<< iret << endl;

    return EXIT_SUCCESS;
}
