#include<stdio.h>
#include<stdlib.h>

int Difference(int iNo)
{
    int iCnt = 0 , Sum1 = 0 , Sum2 = 0;

    for(iCnt = 1 ; iCnt < iNo ; iCnt++)
    {
        if(iNo % iCnt == 0)
        {
            Sum1 += iCnt;
        }
        else
        {
            Sum2 += iCnt;
        }
    }

    return (Sum1 - Sum2);

}

int main()
{
    int iValue = 0;
    int iRet =0;
    
    printf("Enter the Number : ");
    scanf("%d" , &iValue);

    iRet = Difference(iValue);
    printf("Difference of Factors and Non Factors is : %d" , iRet);



    return EXIT_SUCCESS;
}