/*
    step 1 : Understand the problem statement 
    step 2 : Write the Algorithm
    step 3 : Decide the programming language 
    step 4 : write the program
    step 5 : Test the program

*/

////////////////////////////////////////////////////////////////////////
//
//Step1: Understand the problem statement 
//       User is going to enter any two integers
//       And we have tom perform addition
//
////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////
// step2 : Write the Algorithm
/*
    Start 
        Accept First Number as No1
        Accept Second Number as No2
        Create the Varible as Ans to store the result
        Perform the Addition and shore into Ans 
        Diplay the result from Ans
    End
*/
////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////
//
// step 3 : Decide the programming language 
//          We select C programming language
////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////
//
// step 4 : write the program
//
////////////////////////////////////////////////////////////////////////

#include<stdio.h>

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

int Addition(int iNo1, int iNo2)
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
    
    return 0;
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
////////////////////////////////////////////////////////////////////////