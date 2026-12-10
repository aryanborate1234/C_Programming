#include<stdio.h>
#include<stdlib.h>

int CountEvenDigits(int iNo)
{
    int iDigit = 0 , iEvenCount = 0;

    while(iNo != 0)
    {
        iDigit = (iNo % 10);

        if(iDigit % 2 == 0)
        {
            iEvenCount++;
        }

        iNo = (iNo / 10);
    }

    return iEvenCount;

}

int main()
{
    int iValue = 0 , iRet = 0;

    printf("Enter the Number :");
    scanf("%d" , &iValue);

    iRet = CountEvenDigits(iValue);
    printf("Even Digits Count is : %d" , iRet); 

    return EXIT_SUCCESS;
}