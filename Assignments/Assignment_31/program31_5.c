#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   DigitsSum
// Description      :   Display summation of digits of each number from array or array pointer
// Input            :   Integer Pointer, Integer
// Output           :   Void
// Author           :   Kedar Anant Bhame
// Date             :   03/12/2026
//
//////////////////////////////////////

void DigitsSum(int Arr[], int iLength)
{
    int iCnt = 0, iTemp = 0, iRem = 0, iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iTemp = Arr[iCnt];
        iRem = 0;
        iSum = 0;

        while(iTemp != 0)
        {
            iRem = iTemp % 10;
            iSum = iSum + iRem;
            iTemp = iTemp / 10;
        }

        printf("%d ",iSum);
    }
}

int main()
{
    int iSize = 0, iCnt = 0; 
    int *p = NULL;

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

    DigitsSum(p, iSize);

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
// Enter element 1 : 8225
// Enter element 2 : 665
// Enter element 3 : 3
// Enter element 4 : 76
// Enter element 5 : 953
// Enter element 6 : 858
// 17 17 3 13 17 21 
/////////////////////////////////////////////////////////////
