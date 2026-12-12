#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   Max
// Description      :   Calculate highest digit in a number using recursion
// Input            :   Integer
// Output           :   Integer
// Author           :   Kedar Anant Bhame
// Date             :   12/12/2026
//
//////////////////////////////////////

int Max(int iNo)
{
    static int iLarge = -1;

    int iDigit = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iNo = iNo / 10;
        
        if(iDigit > iLarge)
        {
            iLarge = iDigit;
        }
        
        Max(iNo);
        break;
    } 
    return iLarge;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = Max(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------
//           Output
//----------------------------------------------------------
//  
//  Enter number : 93483
//  9
//
/////////////////////////////////////////////////////////////
