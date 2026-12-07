#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 5 == 0 && Arr[iCnt] % 2 == 0)
        {
            printf("%d ", Arr[iCnt]);
        }
    }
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
    
    Display(p, iSize);

    free(p);

    return EXIT_SUCCESS;
}