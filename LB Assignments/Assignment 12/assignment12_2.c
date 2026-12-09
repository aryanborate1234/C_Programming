#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool ChkZeroDigit(int iNo)
{
    int iDigit = 0;
    bool bFlag = false;

    // if(iNo == 0)
    // {
    //     bFlag = true;
        
    // }        
    
    while(iNo != 0)
    {
        iDigit = (iNo % 10 );


        if(iDigit == 0)
        
            bFlag = true;
            break;
        }
        
        iNo = (iNo / 10) ;
    
    return bFlag;
    }


int main()
{
    int iValue = 0 ;
    bool bRet = false;

    printf("Enter the Number :");
    scanf("%d" , &iValue);

    bRet = ChkZeroDigit(iValue);
    if(bRet)
    {
        printf("Number include ZERO");
    }
    else
    {
        printf("Number has not ZERO");
    }



    return EXIT_SUCCESS;
}