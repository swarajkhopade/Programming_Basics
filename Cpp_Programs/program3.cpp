////////////////////////////////////////////////////////////
//
// File Name   : program3.cpp
// Description : Used to perform Addition of 2 numbers by calling the function
// Author      : Swaraj Bharat Khopade
// Date        : 08/12/2026
//
////////////////////////////////////////////////////////////


#include<iostream>
#include<cstdlib>
using namespace std;

int add(int ino1 , int ino2)
{
    int isum = 0;
    isum = ino1 + ino2;
    return isum;
}

int main()
{
    int ivalue1 = 0;
    int ivalue2 = 0;
    int iret = 0;

    cout<<"enter two numbers"<< endl;
    cin>> ivalue1 >> ivalue2;

    iret = add(ivalue1 , ivalue2);

    cout<< "addition is :"<< iret << endl;

    return EXIT_SUCCESS;
}