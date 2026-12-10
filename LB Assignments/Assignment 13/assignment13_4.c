#include<stdio.h>
#include<stdlib.h>

int DisplayMultiplication(int iNo)
{
    int iDigit = 0 , iMulty = 1;

    while(iNo != 0)
    {
        iDigit = (iNo % 10);

        if(iDigit != 0)
        {
            iMulty = (iDigit * iMulty);
        }
        

        iNo = (iNo / 10);
    }

    return iMulty;
}

int main()
{
    int iValue = 0 , iRet = 0;

    printf("Enter the Number :");
    scanf("%d" , &iValue);

    iRet = DisplayMultiplication(iValue);
    printf("Multiplication of Number is : %d" , iRet); 

    return EXIT_SUCCESS;
}