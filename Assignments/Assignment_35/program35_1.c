#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   WhiteSpace
// Description      :   Calculate white spaces in a string using recursion
// Input            :   Character Pointer
// Output           :   Integer
// Author           :   Kedar Anant Bhame
// Date             :   12/12/2026
//
//////////////////////////////////////

int WhiteSpace(char *str)
{
    static int iCount = 0;

    while(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
        WhiteSpace(str);
        break;
    } 
    return iCount;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string : ");
    scanf("%[^'\n']s",arr);

    iRet = WhiteSpace(arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------
//           Output
//----------------------------------------------------------
//  
//  Enter string : a b c d f
//  4
//
/////////////////////////////////////////////////////////////
