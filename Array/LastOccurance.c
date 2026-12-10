//Accept Array and Check element and Display its last occurance index

#include<stdio.h>
#include<stdlib.h>

int LastOcc(int Arr[] , int iLength , int iNo)
{

    int iIndex = -1 ;
    int iCnt = 0 ;
    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iIndex = iCnt ;
        }
    }

    return iIndex ;
}

int main()
{
    int iSize = 0 , iValue = 0 , iCnt = 0, iRet = 0;
    int *p = NULL ;

    printf("Enter Element you want : ");
    scanf("%d",&iSize);

    printf("Enter number :");
    scanf("%d",&iValue);

    p = (int *)malloc(sizeof(int)*iSize);
    if(p == NULL)
    {
        printf("Unable to allocated Memory");
        return EXIT_FAILURE ;
    }

    printf("Enter %d element : \n",iSize);
    for ( iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d: ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = LastOcc(p,iSize , iValue);

    if( -1 == iRet)
    {
        printf("There is no such Number");
    }
    else
    {
        printf("Last occurence of number is %d",iRet);
    }
    
    free(p);

    return EXIT_SUCCESS ;
}
