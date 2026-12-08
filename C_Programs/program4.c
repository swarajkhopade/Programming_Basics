//Addition of 4 numbers by calling the function

#include<stdio.h>
#include<stdlib.h>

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

    printf("enter four numbers\n");
    scanf("%d %d %d %d", &ivalue1 , &ivalue2 , &ivalue3 , &ivalue4 );

    iret = add(ivalue1,ivalue2,ivalue3,ivalue4);

    printf("Addition is %d\n",iret);

    return EXIT_SUCCESS;

}