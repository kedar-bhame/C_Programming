#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   Strlen
// Description      :   Calculate number of character in a string using recursion
// Input            :   Character Pointer
// Output           :   Integer
// Author           :   Kedar Anant Bhame
// Date             :   12/12/2026
//
//////////////////////////////////////

int Strlen(char *str)
{
    static int iCount = 0;

    while(*str != '\0')
    {
        iCount++;
        str++;
        Strlen(str);
        break;
    } 
    return iCount;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string : ");
    scanf("%s",arr);

    iRet = Strlen(arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------
//           Output
//----------------------------------------------------------
//  
//  Enter string : kedar
//  5
//
/////////////////////////////////////////////////////////////
