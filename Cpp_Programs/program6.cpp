////////////////////////////////////////////////////////////
//
// File Name   : program6.cpp
// Description : Used to perform Addition of 4 numbers by calling the function
//               by taking input from user
// Author      : Swaraj Bharat Khopade
// Date        : 09/12/2026
//
////////////////////////////////////////////////////////////

#include<iostream>
#include<cstdlib>
using namespace std;

int add(int ino1 , int ino2 , int ino3 , int ino4)
{
    int isum = 0;
    isum = ino1 + ino2 + ino3 + ino4;
    return isum;
}

int main()
{
    int ivalue1 = 0;
    int ivalue2 = 0;
    int ivalue3 = 0;
    int ivalue4 = 0;
    int iret = 0;

    cout<<"enter four numbers"<<endl;
    cin>> ivalue1 >> ivalue2 >> ivalue3 >> ivalue4;

    iret = add(ivalue1 , ivalue2 , ivalue3 , ivalue4);

    cout<<"addition is : %d"<<iret<< endl;

    return EXIT_SUCCESS;

}