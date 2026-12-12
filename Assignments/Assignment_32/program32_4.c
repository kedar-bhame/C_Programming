#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   Display
// Description      :   Display lettern from A to F using recursion
// Input            :   Void
// Output           :   Void
// Author           :   Kedar Anant Bhame
// Date             :   12/12/2026
//
//////////////////////////////////////

void Display()
{
    static int iCnt = 0;
    static char ch = 'A';

    while(iCnt <= 5)
    {
        printf("%c   \t",ch+iCnt);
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
//  A       B       C       D       E       F
//
/////////////////////////////////////////////////////////////
