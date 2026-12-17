/*
    Accept String from user and count character using recursion

    Input :Hello
    
    Output : 5

*/

#include<stdio.h>
#include<stdlib.h>

int Strlen(char *str)
{
    static int iCount = 0 ;

    if(*str != '\0')
    {
        iCount++ ;
        str++ ;
        Strlen(str);
    }

    return iCount ;
}

int main()
{
    int iRet  = 0 ;
    char Arr[20];

    printf("Enter String :");
    scanf("%[^'\n']s" , &Arr);

    iRet = Strlen(Arr);

    printf("%d",iRet);

    return EXIT_SUCCESS ;
}