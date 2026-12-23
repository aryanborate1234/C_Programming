#include<stdio.h>
#include<stdlib.h>

int DisplayMultiplication(int iNo1 , int iNo2 , int iNo3)
{
    int iMult = 0;
    iMult = (iNo1 * iNo2 * iNo3);
    return iMult;
}


int main()
{
    int iValue1 = 0 , iValue2 = 0 , iValue3 = 0;
    int iRet = 0;
    
    printf("Enter the First No : ");
    scanf("%d" , &iValue1);

    printf("Enter the Second No : ");
    scanf("%d" , &iValue2);

    printf("Enter the Third No : ");
    scanf("%d" , &iValue3);

    iRet = DisplayMultiplication(iValue1 , iValue2 , iValue3);
    printf("Multiplication of 3 Numbers is : %d" , iRet);

    return EXIT_SUCCESS;
}
