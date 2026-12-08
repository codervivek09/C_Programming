#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define TRUE 1
#define FALSE 0

bool Check(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            return true;
        }
    }
    return false;
}

int main()
{
    int iCnt = 0, iSize = 0, iValue = 0;
    bool bRet = false;
    int *p = NULL;

    printf("Enter Number of Elements : \n");
    scanf("%d", &iSize);

    printf("Enter the Number : \n");
    scanf("%d", &iValue);

    p = (int*)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate Memory");
        return EXIT_FAILURE;
    }

    printf("Enter Number of Elements : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &p[iCnt]);
    }

    bRet = Check(p, iSize, iValue);

    if(bRet == true)
    {
        printf("Number is Present");
    }
    else
    {
        printf("Number is not Present");
    }

    free(p);

    return EXIT_SUCCESS;
}