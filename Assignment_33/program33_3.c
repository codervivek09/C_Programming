#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    if(iNo > 0)
    {
        printf("%d ", iNo);
        iNo--;
        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter a Number : ");
    scanf("%d", &iValue);

    Display(iValue);    

    return EXIT_SUCCESS;
}