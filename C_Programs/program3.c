//Addition of 2 numbers by calling the function

#include<stdio.h>
#include<stdlib.h>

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

    printf("enter two numbers\n");
    scanf("%d %d", &ivalue1 , &ivalue2 );

    iret = add(ivalue1,ivalue2);

    printf("Addition is %d\n",iret);

    return EXIT_SUCCESS;

}