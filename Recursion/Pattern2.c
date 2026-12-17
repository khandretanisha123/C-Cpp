/*
    write recursion program which display below pattern

    input : 5

        1   2   3   4   5

*/
#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int x = 1 ;

    if( x <= iNo)
    {
        printf("%d\t",x);
        x++;
        Display(iNo);
    }
}

int main()
{
    int iValue = 0 ;

    printf("Enter number :");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}