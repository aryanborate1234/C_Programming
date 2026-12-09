#include<stdio.h>
#include<stdlib.h>

int CheckFourFrequency(int iNo)
{
    int iDigit = 0 , iCount = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10 ;

        if(iDigit == 4)
        {
            iCount++;
        }

        iNo = (iNo / 10);
    }

    return iCount;

}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the Number :");
    scanf("%d", &iValue);

    iRet = CheckFourFrequency(iValue);
    printf("Frequency of Four is : %d " , iRet); 

    return EXIT_SUCCESS;
}