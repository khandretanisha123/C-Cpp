/*
    write recursion program which display below pattern

    input : 5

        A   B   C   D   E

*/

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int x = 1 ;
    static char ch = 'A';
    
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

    printf("Enter element :");
    scanf("%d",&iValue);
    
    Display(iValue);

    return EXIT_SUCCESS ;

}