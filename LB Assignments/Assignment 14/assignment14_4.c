#include<stdio.h>
#include<stdlib.h>

int SumNonFactors(int iNo)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 2 ; iCnt < iNo ; iCnt++)
    {
        if(iNo % iCnt != 0)
        {
            iSum += iCnt;
        }
    }

    return iSum;
}

int main()

{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the Number : ");
    scanf("%d" , &iValue);

    iRet = SumNonFactors(iValue);
    printf("Summation of Non Factors is : %d\n", iRet);


    return EXIT_SUCCESS;
}