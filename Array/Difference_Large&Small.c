// Accept Array and retrun difference between largest and smallest number

#include<stdio.h>
#include<stdlib.h>


int Difference(int Arr[] , int ilength)
{
    int iCnt = 0 , ilarg = 0 , iSmall = 0 , iDiff = 0;
    for(iCnt = 0 , ilarg = Arr[0] , iSmall = Arr[0] ; iCnt < ilength ; iCnt++)
    {
        if(Arr[iCnt] >= ilarg )
        {
            ilarg = Arr[iCnt];
        }
        
        if(Arr[iCnt] <= iSmall)
        {
            iSmall = Arr[iCnt];
        }
    } 

    iDiff = ilarg -iSmall ;

    return iDiff ;

}
int main()
{
    int *p = NULL;
    int iSize = 0, iCnt = 0, iRet = 0;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    p = (int*)malloc(iSize * sizeof(int));
    if(NULL == p)
    {
        printf("Error : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d :",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = Difference(p,iSize);
    printf("Difference is  %d", iRet);

    free(p);

    return EXIT_SUCCESS;
}