#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   Display
// Description      :   Display number from 1 to 5 using recursion
// Input            :   Void
// Output           :   Void
// Author           :   Kedar Anant Bhame
// Date             :   12/12/2026
//
//////////////////////////////////////

void Display()
{
    static int iCnt = 1;

    while(iCnt <= 5)
    {
        printf("%d   \t",iCnt);
        iCnt++;
        Display();
    }  
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------
//           Output
//----------------------------------------------------------
//  
//  1       2       3       4       5  
//
/////////////////////////////////////////////////////////////
