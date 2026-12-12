#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   Sum
// Description      :   Calculate summation of digits of a number using recursion
// Input            :   Integer
// Output           :   Integer
// Author           :   Kedar Anant Bhame
// Date             :   12/12/2026
//
//////////////////////////////////////

int Sum(int iNo)
{
    static int iSum = 0;
    int iDigit = 0;
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo / 10;

        Sum(iNo);
        break;
    } 
    
    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = Sum (iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------
//           Output
//----------------------------------------------------------
//  
//  Enter number : 879
//  24
//
/////////////////////////////////////////////////////////////
