#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   Range
// Description      :   Display number between two numbers from array or array pointer
// Input            :   Integer Pointer, Integer, Integer, Integer
// Output           :   Void
// Author           :   Kedar Anant Bhame
// Date             :   03/12/2026
//
//////////////////////////////////////

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0, iFlag = 0;
    iFlag = -1;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] > iStart) && (Arr[iCnt] < iEnd))
        {
            printf("%d ", Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0,iValue1 = 0, iValue2 = 0, iCnt = 0; 
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d",&iSize);

    printf("Enter the starting point : ");
    scanf("%d",&iValue1);

    printf("Enter the ending point : ");
    scanf("%d",&iValue2);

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

    Range(p, iSize, iValue1, iValue2);
    
    free(p);

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------
//      Input           Output
//----------------------------------------------------------
// Enter number of elements : 6
// Enter the starting point : 60
// Enter the ending point : 90
// Enter 6 elements 
// Enter element 1 : 85
// Enter element 2 : 66
// Enter element 3 : 3
// Enter element 4 : 76
// Enter element 5 : 93
// Enter element 6 : 88
// 85 66 76 88 

// Enter number of elements : 6
// Enter the starting point : 30
// Enter the ending point : 50
// Enter 6 elements 
// Enter element 1 : 85
// Enter element 2 : 66
// Enter element 3 : 3
// Enter element 4 : 76
// Enter element 5 : 93
// Enter element 6 : 88
/////////////////////////////////////////////////////////////
