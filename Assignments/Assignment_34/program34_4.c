#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   Fact
// Description      :   Calculate factorial of a number using recursion
// Input            :   Integer
// Output           :   Integer
// Author           :   Kedar Anant Bhame
// Date             :   12/12/2026
//
//////////////////////////////////////

int Fact(int iNo)
{
    static int iFact = 1;
    static int iCnt = 0;

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        iFact = iFact * iCnt;
    } 
    return iFact;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = Fact(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------
//           Output
//----------------------------------------------------------
//  
//  Enter number : 5
//  120
//
/////////////////////////////////////////////////////////////
