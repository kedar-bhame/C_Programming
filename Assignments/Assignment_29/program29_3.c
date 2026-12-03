#include<stdio.h>
#include<stdlib.h>
#define TRUE 1
#define FALSE 0

typedef int BOOL;

//////////////////////////////////////
//
// Function Name    :   Check
// Description      :   Check numbers contains 11 or not
// Input            :   Integer Pointer, Integer
// Output           :   BOOL(Integer)
// Author           :   Kedar Anant Bhame
// Date             :   03/12/2026
//
//////////////////////////////////////

BOOL Check(int Arr[], int iLength)
{
    int iCnt = 0;
    BOOL bFlag = FALSE;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
            bFlag = TRUE;
            return bFlag;
        }
    }
    return bFlag;
}

int main()
{
    int iSize = 0,iCnt = 0; 
    int *p = NULL;
    BOOL bRet = FALSE; 

    printf("Enter number of elements : ");
    scanf("%d",&iSize);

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

    bRet = Check(p, iSize);

    if(bRet == TRUE)
    {
        printf("11 is present");
    }
    else
    {
        printf("11 is absent");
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
// Enter 6 elements 
// Enter element 1 : 85
// Enter element 2 : 66
// Enter element 3 : 11
// Enter element 4 : 80
// Enter element 5 : 93
// Enter element 6 : 88
// 11 is present

// Enter number of elements : 6
// Enter 6 elements 
// Enter element 1 : 85
// Enter element 2 : 66
// Enter element 3 : 3
// Enter element 4 : 80
// Enter element 5 : 93
// Enter element 6 : 88
// 11 is absent
/////////////////////////////////////////////////////////////
