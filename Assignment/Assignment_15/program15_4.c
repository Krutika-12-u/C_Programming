#include<stdio.h>
#include<stdlib.h>

int Multiply(int iNo1, int iNo2, int iNo3)
{
    int iMulti = 1;

    if(iNo1 != 0)
    {
        iMulti = iMulti * iNo1;
    }

    if(iNo2 != 0)
    {
        iMulti = iMulti * iNo2;      
    }

    if(iNo3 != 0)
    {
        iMulti = iMulti * iNo3;
    }

    if((iNo1 == 0) && (iNo2 == 0) && (iNo3 == 0))
    {
        return 0;
    }

    return iMulti;
}

int main()
{
    int iValue1 = 0,  iValue2 = 0, iValue3 = 0, iRet = 0;

    printf("Please enter three numbers : \n");
    scanf("%d%d%d",&iValue1,&iValue2,&iValue3);

    iRet = Multiply(iValue1, iValue2,iValue3);

    printf(" Miltiplication is : %d",iRet);

    return EXIT_SUCCESS;
}