#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   Maximum
// Description      :   return maximum number from array or array pointer
// Input            :   Integer Pointer, Integer
// Output           :   Integer
// Author           :   Kedar Anant Bhame
// Date             :   03/12/2026
//
//////////////////////////////////////

int Maximum(int Arr[], int iLength)
{
    int iCnt = 0, iNo = 0;
    iNo = Arr[0];

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iNo)
        {
            iNo = Arr[iCnt];
        }
    }
    
    return iNo;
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

    iRet = Maximum(p, iSize);
    
    printf("Maximum is %d", iRet);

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
// Enter element 4 : 66
// Enter element 5 : 93
// Enter element 6 : 88
// Maximum is 93
/////////////////////////////////////////////////////////////
