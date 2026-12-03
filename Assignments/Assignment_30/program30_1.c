#include<stdio.h>
#include<stdlib.h>
#define TRUE 1
#define FALSE 0

typedef int BOOL;

//////////////////////////////////////
//
// Function Name    :   Check
// Description      :   Check number is present or not in array or pointer
// Input            :   Integer Pointer, Integer, Integer
// Output           :   BOOL(Integer)
// Author           :   Kedar Anant Bhame
// Date             :   03/12/2026
//
//////////////////////////////////////

BOOL Check(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    BOOL bFlag = FALSE;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            bFlag = TRUE;
            return bFlag;
        }
    }
    return bFlag;
}

int main()
{
    int iSize = 0,iValue = 0, iCnt = 0;
    int *p = NULL;
    BOOL bRet = 0; 

    printf("Enter number of elements : ");
    scanf("%d",&iSize);

    printf("Enter the number : ");
    scanf("%d",&iValue);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }
    
    printf("Enter %d elements \n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    bRet = Check(p, iSize, iValue);

    if(bRet == TRUE)
    {
        printf("Number is present");
    }
    else
    {
        printf("Number is not present");
    }
    
    free(p);

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------
//      Input           Output
//----------------------------------------------------------
// Enter number of elements : 6
// Enter the number : 66
// Enter 6 elements 
// Enter element 1 : 85
// Enter element 2 : 66
// Enter element 3 : 3
// Enter element 4 : 66
// Enter element 5 : 93
// Enter element 6 : 88
// Number is present

// Enter number of elements : 6
// Enter the number : 12
// Enter 6 elements 
// Enter element 1 : 85
// Enter element 2 : 11
// Enter element 3 : 3
// Enter element 4 : 15
// Enter element 5 : 11
// Enter element 6 : 111
// Number is not present
/////////////////////////////////////////////////////////////
