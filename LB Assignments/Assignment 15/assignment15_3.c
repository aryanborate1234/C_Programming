#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool DisplayEquals(int iNo1 , int iNo2)
{
    if(iNo1 == iNo2)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int iValue1 = 0 , iValue2 = 0;
    bool bRet = false;
    
    printf("Enter the First No : ");
    scanf("%d" , &iValue1);

    printf("Enter the Second No : ");
    scanf("%d" , &iValue2);

    bRet = DisplayEquals(iValue1 , iValue2);
    if(bRet == true)
    {
        printf("Equal Numbers");
    }
    else
    {
        printf("Not Equal Numbers");
    }

    return EXIT_SUCCESS;
}
