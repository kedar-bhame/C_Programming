#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   Display
// Description      :   Display all elements which are even and divisible by 5
// Input            :   Integer Pointer, Integer
// Output           :   void
// Author           :   Kedar Anant Bhame
// Date             :   03/12/2026
//
//////////////////////////////////////

void Display(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(((Arr[iCnt] % 2) == 0) && (Arr[iCnt] % 5) == 0)
        {
            printf("%d ", Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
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

    Display(p, iSize);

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
// Enter element 3 : 3
// Enter element 4 : 80
// Enter element 5 : 93
// Enter element 6 : 88
// 80 
/////////////////////////////////////////////////////////////
