#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   Display
// Description      :   Display numbers from n to 1 number using recursion
// Input            :   Integer
// Output           :   Void
// Author           :   Kedar Anant Bhame
// Date             :   12/12/2026
//
//////////////////////////////////////

void Display(int iNo)
{
    while(iNo > 0)
    {
        printf("%d   \t",iNo);
        iNo--;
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
//  6       5       4       3       2       1 
//
/////////////////////////////////////////////////////////////
