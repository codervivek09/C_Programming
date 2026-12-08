#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define TRUE 1
#define FALSE 0

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iStart && Arr[iCnt] < iEnd);
        {
            printf("%d ", Arr[iCnt]);
        }
    }
}

int main()
{
    int iCnt = 0, iSize = 0, iValue1 = 0, iValue2 = 0;
    int *p = NULL;

    printf("Enter Number of Elements : \n");
    scanf("%d", &iSize);

    printf("Enter the Starting Point : \n");
    scanf("%d", &iValue1);

    printf("Enter the Ending Point : \n");
    scanf("%d", &iValue2);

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

    Range(p, iSize, iValue1, iValue2);

    free(p);

    return EXIT_SUCCESS;
}