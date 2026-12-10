#include<stdio.h>
#include<stdlib.h>

int DisplayCount(int iNo)
{
    int iDigit = 0, iCount = 0;

    while(iNo != 0)
    {

        iDigit = (iNo % 10);
        if((iDigit > 3) && (iDigit < 7))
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

    printf("ENter the Number :");
    scanf("%d" , &iValue);

    iRet = DisplayCount(iValue);
    printf("The Counts of Digits between 3 and 7 is : %d" , iRet); 

    return EXIT_SUCCESS;
}