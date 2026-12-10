#include<stdio.h>
#include<stdlib.h>

int DisplayDifference(int iNo)
{
    int iDigit = 0 , iEvenSum = 0 , iOddSum = 0 , iAns = 0 ;

    while(iNo != 0)
    {
        iDigit = (iNo % 10);

        if((iDigit % 2) == 0)
        {
            iEvenSum = iEvenSum + iDigit;
        }

        else if((iDigit % 2) != 0)
        {
            iOddSum = iOddSum + iDigit;
        }

        iNo = (iNo / 10);
    }

    iAns = (iEvenSum - iOddSum);
    
    return iAns;

}

int main()
{
    int iValue = 0 , iRet = 0;

    printf("Enter the Number :");
    scanf("%d" , &iValue);

    iRet = DisplayDifference(iValue);
    printf("Difference is : %d" , iRet); 

    return EXIT_SUCCESS;
}