// LESS THAN ZERO

#include<stdio.h>
#include<stdlib.h>

int DisplayCount(int iNo)
{
    int iDigit = 0 , iCount = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit < 6)
        {
            iCount++;
        }

        iNo = (iNo / 10);
    }

        return iCount;

}

int main()
{
    int iValue = 0 , iRet = 0;

    printf("Enter the Number :");
    scanf("%d" , &iValue);

    iRet = DisplayCount(iValue);
    printf("Frequency of Digits Less than 6 is : %d " , iRet);

    return EXIT_SUCCESS;
}