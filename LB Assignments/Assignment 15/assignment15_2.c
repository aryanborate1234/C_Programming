#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool GreatHundred(int iNo)
{
    if(iNo < 100)
    {
        return true;
    }
    else
        return false;
}

int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter the Number :");
    scanf("%d" , &iValue);

    if(iValue < 1)
    {
        printf("Invalid Number");
    }

    bRet = GreatHundred(iValue);
    if (bRet == false)
    {
        printf("Greater Number");
    }
    else
    {
        printf("Smaller Number");
    }

    return EXIT_SUCCESS;
}

