#include<stdio.h>
#include<stdlib.h>

int DisplayMultiplicationFactors(int iNo)
{
    int iMult = 0 , iCnt = 0;

    for(iCnt = 1 , iMult = 1 ; iCnt <= (iNo/2) ; iCnt++)
    {
        if(iNo % iCnt == 0)
        {
            iMult = iMult * iCnt;
        }
    }

    return iMult;


}

int main()
{
    int iValue = 0 , iRet = 0;

    printf("Enter the number :");
    scanf("%d" , &iValue);

    iRet = DisplayMultiplicationFactors(iValue);

    printf("Multiplication of Factors is : %d" , iRet);
    


    return EXIT_SUCCESS;
}