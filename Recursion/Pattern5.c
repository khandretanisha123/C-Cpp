/*
    write recursion program which display below pattern

    input : 5

        a   b   c   d   e  

*/

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int x = 1 ;
    static char ch = 'a';

    if(x <= iNo)
    {
        printf("%c\t",ch);
        ch++;
        x++;
        Display(iNo);
    }
}

int main()
{
    int iValue = 0 ;

    printf("Enter Number :");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS ;
}