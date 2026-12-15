#include<stdio.h>

int Small(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCount++;
        }

        str++;
        Small(str);
    }

    return iCount;
}

int main()
{
    char Arr[20];
    int iRet = 0;

    printf("Enter a string: ");
    scanf("%[^\n]", Arr);

    iRet = Small(Arr);

    printf("Number of small characters: %d\n", iRet);

    return 0;
}
