#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   Small
// Description      :   Calculate smallest digit in a number using recursion
// Input            :   Integer
// Output           :   Integer
// Author           :   Kedar Anant Bhame
// Date             :   12/12/2026
//
//////////////////////////////////////

int Small(int iNo)
{
    static int iLarge = 10;

    int iDigit = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iNo = iNo / 10;
        
        if(iDigit < iLarge)
        {
            iLarge = iDigit;
        }
        
        Small(iNo);
        break;
    } 
    return iLarge;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = Small(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------
//           Output
//----------------------------------------------------------
//  
//  Enter number : 96273 
//  2
//
/////////////////////////////////////////////////////////////
