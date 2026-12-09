#include<stdio.h>
#include<stdlib.h>

void Digits(int Arr[], int iLength)
{
    int iCnt = 0, iCount = 0, iNo = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iCount = 0;
        iNo = Arr[iCnt];

        while(iNo > 0)
        {
            iCount++;
            iNo = iNo / 10;
        }

        if(iCount == 3)
        {
            printf("%d ", Arr[iCnt]);
        }
    }
}

int main()
{
    int iCnt = 0, iSize = 0;
    int *p = NULL;

    printf("Enter Number of Elements : \n");
    scanf("%d", &iSize);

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

    Digits(p, iSize);

    free(p);

    return EXIT_SUCCESS;
}