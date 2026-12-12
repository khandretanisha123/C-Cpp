//Accept Array and retrun product of odd number

#include<stdio.h>
#include<stdlib.h>

int Product(int Arr[], int iLength)
{
    int iCnt = 0 ;
    int iProduct = 1 ;

    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] % 2 != 0)
        {
            iProduct = iProduct * Arr[iCnt];
        }
    }

    return iProduct ;
}
int main()
{
    int iSize = 0 , iCnt = 0, iRet = 0;
    int *p = NULL ;

    printf("Enter Element you want : ");
    scanf("%d",&iSize);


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

    iRet = Product(p,iSize);

    if( 1 == iRet)
    {
        printf(" Product is 0 ");
    }
    else
    {
        printf(" Product is %d",iRet);
    }
    
    free(p);

    return EXIT_SUCCESS ;
}