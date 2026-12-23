#include<stdio.h>
#include<stdlib.h>

float Percentage(int Total_Marks , int Obtained_Marks)
{
    return ((float)Obtained_Marks / Total_Marks) * 100;
}

int main()
{
    int iValue1 = 0;
    int iValue2 = 0;
    float fRet = 0.0;


    printf("Enter Total Marks :");
    scanf("%d" , &iValue1);

    printf("Enter Obtained Marks :");
    scanf("%d" , &iValue2);

    fRet = Percentage(iValue1 , iValue2);
    printf("Percentage is : %.2f", fRet);




    return EXIT_SUCCESS;

}