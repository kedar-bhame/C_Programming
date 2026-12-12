#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   Display
// Description      :   Display letter from A to n letters using recursion
// Input            :   Integer
// Output           :   Void
// Author           :   Kedar Anant Bhame
// Date             :   12/12/2026
//
//////////////////////////////////////

void Display(int iNo)
{
    static int iCnt = 0;
    static char ch = 'A';

    while(iCnt < iNo)
    {
        printf("%c   \t",ch+iCnt);
        iCnt++;
        Display(iNo);
        break;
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
//  Enter number : 6
//  A       B       C       D       E       F   
//
/////////////////////////////////////////////////////////////
