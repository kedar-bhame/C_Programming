#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   Frequency
// Description      :   Count difference between frequency of even number and odd numbers
// Input            :   Integer Pointer, Integer
// Output           :   Integer
// Author           :   Kedar Anant Bhame
// Date             :   03/12/2026
//
//////////////////////////////////////

int Frequency(int Arr[], int iLength)
{
    int iCnt = 0, iFreqEven = 0, iFreqOdd = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            iFreqEven++;
        }
        else
        {
            iFreqOdd++;
        }
    }
    return (iFreqEven - iFreqOdd);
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

    iRet = Frequency(p, iSize);

    printf("%d ",iRet);

    free(p);

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------
//      Input           Output
//----------------------------------------------------------
// Enter number of elements : 7
// Enter 7 elements 
// Enter element 1 : 85
// Enter element 2 : 66
// Enter element 3 : 3
// Enter element 4 : 80
// Enter element 5 : 93
// Enter element 6 : 88
// Enter element 7 : 90
// 1 
/////////////////////////////////////////////////////////////
