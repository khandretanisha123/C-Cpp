/*
    Accept Number and print its factorial using recursion

    input : 5

    output : 120
*/

#include<stdio.h>
#include<stdlib.h>

int Fact(int iNo)
{
    static int iFact = 1 ;

    if(iNo > 0)
    {
        iFact = iFact*iNo ;
        iNo--;
        Fact(iNo);
    }

    return iFact ;
    
}

int main()
{
    int iValue = 0 , iRet = 0 ;

    printf("Enter Number ");
    scanf("%d",&iValue);

    iRet = Fact(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}