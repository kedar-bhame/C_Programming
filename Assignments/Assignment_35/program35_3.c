#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   Small
// Description      :   Count number of small character in a string using recursion
// Input            :   Character Pointer
// Output           :   Integer
// Author           :   Kedar Anant Bhame
// Date             :   12/12/2026
//
//////////////////////////////////////

int Small(char *str)
{
    static int iCountSmallCh = 0;

    while(*str != '\0')
    {
        if((*str > 'a') && (*str < 'z'))
        {
            iCountSmallCh++;
        }
        str++;
        Small(str);
        break;
    } 
    return iCountSmallCh;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string : ");
    scanf("%[^'\n']s",arr);

    iRet = Small(arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------
//           Output
//----------------------------------------------------------
//  
//  Enter string : HElloWOrlD 
//  5
//
/////////////////////////////////////////////////////////////
