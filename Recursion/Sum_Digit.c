/*
    Recursion Display Summation of the Digits of Number
*/

#include<stdio.h>
#include<stdlib.h>

int Sum(int iNo)
{
    static int iSum = 0 ;
    int iRem = 0 ;

    if(iNo > 0)
    {
        iRem = iNo % 10 ;
        iSum = iSum + iRem ;
        iNo = iNo /10 ;
        Sum(iNo);
    }

    return iSum ;
}


int main()
{
    int iValue = 0 , iRet = 0 ;

    printf("Enter Number :");
    scanf("%d",&iValue);

    iRet = Sum(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS ;
}