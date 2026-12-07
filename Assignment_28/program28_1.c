#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[], int iLength)
{
    int iCnt = 0, EvenSum = 0, OddSum = 0;
    int iResult = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            EvenSum = EvenSum + Arr[iCnt];
        }
        else
        {
            OddSum = OddSum + Arr[iCnt];
        }
    }

    iResult = EvenSum - OddSum;

    return iResult;
}

int main()
{
    int *p= NULL;
    int iCnt = 0, iSize = 0, iRet = 0;

    printf("Enter Number of Elements : ");
    scanf("%d", &iSize);

    p = (int*)malloc(iSize * sizeof(int));
    
    if(p == NULL)
    {
        printf("Unable to Allocate Memory");
        return EXIT_FAILURE;
    }

    printf("Enter Elements of Array : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &p[iCnt]);
    }
    
    iRet = Difference(p, iSize);

    printf("Result is : %d", iRet);

    free(p);

    return EXIT_SUCCESS;
}