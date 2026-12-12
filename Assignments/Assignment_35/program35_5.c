#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   Reverse
// Description      :   Reverse a number using recursion
// Input            :   Integer
// Output           :   Integer
// Author           :   Kedar Anant Bhame
// Date             :   12/12/2026
//
//////////////////////////////////////

int Reverse(int iNo)
{
    static int inNo = 0;

    int iDigit = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        inNo = iDigit + (inNo * 10); 
        iNo = iNo / 10;
    } 
    return inNo;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------
//           Output
//----------------------------------------------------------
//  
//  Enter number : 523
//  325
//
/////////////////////////////////////////////////////////////
