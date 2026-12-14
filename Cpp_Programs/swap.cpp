////////////////////////////////////////////////////////////
//
// File Name   : swap.cpp
// Description : swapping numbers
// Author      : Swaraj Bharat Khopade
// Date        : 13/12/2026
//
////////////////////////////////////////////////////////////

#include<iostream>
using namespace std;
//swaping by call by reference(pointers)
void swap(int *a, int *b){
    int temp= *a;
    *a= *b;
    *b= temp;
}
//swaping by call by reference(variables)
void swap( int &a, int &b){
    int temp= a;
    a= b;
    b= temp;
}
int main(){
    int x,y;
    cout<<"Enter 2 numbers to swap:";
    cin>>x>>y;
    cout<<"The original Number is: x= "<<x<<" & y= "<<y<<endl;
    swap(&x, &y);
    cout<<"pointer swap:x= "<<x<<" & y= "<<y<<endl;
    swap(x, y);
    cout<<"Variable swap: x= "<<x<<" & y= "<<y<<endl;
    return 0;
}
