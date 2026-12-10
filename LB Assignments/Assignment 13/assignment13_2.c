#include<stdio.h>
#include<stdlib.h>

int CountOddDigits(int iNo)
{
    int iDigit = 0 , iOddCount = 0;

    while(iNo != 0)
    {
        iDigit = (iNo % 10);

        if(iDigit % 2 != 0)
        {
            iOddCount++;
        }

        iNo = (iNo / 10);
    }

    return iOddCount;

}

int main()
{
    int iValue = 0 , iRet = 0;

    printf("Enter the Number :");
    scanf("%d" , &iValue);

    iRet = CountOddDigits(iValue);
    printf("Odd Digits Count is : %d" , iRet); 

    return EXIT_SUCCESS;
}