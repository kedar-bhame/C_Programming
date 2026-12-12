#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   Display
// Description      :   Display number from 5 to 1 using recursion
// Input            :   Void
// Output           :   Void
// Author           :   Kedar Anant Bhame
// Date             :   12/12/2026
//
//////////////////////////////////////

void Display()
{
    static int iCnt = 5;

    while(iCnt > 0)
    {
        printf("%d   \t",iCnt);
        iCnt--;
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
//  5       4       3       2       1   
//
/////////////////////////////////////////////////////////////
