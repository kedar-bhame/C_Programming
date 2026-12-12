#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   Display
// Description      :   Display * n number of times using recursion
// Input            :   Integer
// Output           :   Void
// Author           :   Kedar Anant Bhame
// Date             :   12/12/2026
//
//////////////////////////////////////

void Display(int iNo)
{
    static int iCnt = 1;

    while(iCnt <= 5)
    {
        printf("*   \t");
        iCnt++;
        Display(iNo);
    }  
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------
//           Output
//----------------------------------------------------------
//  
//  Enter number : 5
//  *       *       *       *       *   
//
/////////////////////////////////////////////////////////////
