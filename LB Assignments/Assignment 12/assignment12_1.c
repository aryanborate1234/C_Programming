#include<stdio.h>
#include<stdlib.h>

 void DisplayReverseDigit(int iNo)
{
    int iDigit = 0 , iSum = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iNo = iNo / 10;
        printf("%d" , iDigit);

    }

    printf("%d" , iDigit);
}
int main()
{
    int iValue = 0;
    printf("Enter the Value : ");
    scanf("%d", &iValue);

    DisplayReverseDigit(iValue);

    return EXIT_SUCCESS;
}

