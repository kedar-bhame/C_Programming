#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   Display
// Description      :   Display lettern from a to f using recursion
// Input            :   Void
// Output           :   Void
// Author           :   Kedar Anant Bhame
// Date             :   12/12/2026
//
//////////////////////////////////////

void Display()
{
    static int iCnt = 0;
    static char ch = 'a';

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
//  a       b       c       d       e       f   
//
/////////////////////////////////////////////////////////////
