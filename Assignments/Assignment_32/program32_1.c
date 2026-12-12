#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   Display
// Description      :   Display * 5 times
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
        printf("*   \t");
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
//   *       *       *       *       *
//
/////////////////////////////////////////////////////////////
