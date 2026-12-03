#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   Frequency
// Description      :   Check frequency of a number
// Input            :   Integer Pointer, Integer, Integer
// Output           :   Integer
// Author           :   Kedar Anant Bhame
// Date             :   03/12/2026
//
//////////////////////////////////////

int Frequency(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iFreq;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iFreq++;
        }
    }
    return iFreq;
}

int main()
{
    int iSize = 0,ivalue = 0, iCnt = 0, iRet = 0; 
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d",&iSize);

    printf("Enter the number : ");
    scanf("%d",&ivalue);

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

    iRet = Frequency(p, iSize, ivalue);

    printf("%d", iRet);
    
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
// 2

// Enter number of elements : 6
// Enter the number : 12
// Enter 6 elements 
// Enter element 1 : 85
// Enter element 2 : 11
// Enter element 3 : 3
// Enter element 4 : 15
// Enter element 5 : 11
// Enter element 6 : 111
// 0
/////////////////////////////////////////////////////////////
