#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   Product
// Description      :   return product of odd numbers from array or array pointer
// Input            :   Integer Pointer, Integer
// Output           :   Integer
// Author           :   Kedar Anant Bhame
// Date             :   03/12/2026
//
//////////////////////////////////////

int Product(int Arr[], int iLength)
{
    int iCnt = 0, iProd = 0;
    iProd = 1;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 1)
        {
            iProd = iProd * Arr[iCnt];
        }
    }
    
    if(iProd == 1)
    {
        iProd = 0;
    }
    return iProd;
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0; 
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

    iRet = Product(p, iSize);
    
    printf("Product is %d", iRet);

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
// Enter element 1 : 15
// Enter element 2 : 66
// Enter element 3 : 3
// Enter element 4 : 70
// Enter element 5 : 10
// Enter element 6 : 88
// Product is 45

// Enter number of elements : 6
// Enter 6 elements 
// Enter element 1 : 44
// Enter element 2 : 66
// Enter element 3 : 72
// Enter element 4 : 70
// Enter element 5 : 10
// Enter element 6 : 88
// Product is 0
/////////////////////////////////////////////////////////////
