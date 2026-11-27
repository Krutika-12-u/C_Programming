#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////
//
//  Function Name : Addition
//  Input : Integer,Integer
//  Output : Integer
//  Description : Performs Addition
//  Date : 04/10/2026
//  Author : Krutika Gulab Ubhe
//
////////////////////////////////////////////////////////////////////////

int Addition(
                int iNo1,           //First input 
                int iNo2            //Second input
            )
{
    int iAns = 0;
    iAns = iNo1 + iNo2;             //Business Logic
    return iAns;
}

////////////////////////////////////////////////////////////////////////
//
//Entry of the Application
////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue1 = 0, iValue2 = 0, iResult = 0;
    printf("Enter First Number :\n");
    scanf("%d",&iValue1);

    printf("Enter Second Number :\n");
    scanf("%d",&iValue2);

    iResult = Addition(iValue1, iValue2);

    printf("Addtion is :%d\n",iResult);
    
    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////////////////
//
//  step 5 : Test the program
//
//  tested test cases
//  input1      input2      output
//  11           0           11
//  0            11          11
//  11          -21         -10

///////////////////////////////////////////////////////////////////////