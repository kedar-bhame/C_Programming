#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////
//
// Function Name    :   LastOcc
// Description      :   return last occurence of the number in an array or pointer
// Input            :   Integer Pointer, Integer, Integer
// Output           :   Integer
// Author           :   Kedar Anant Bhame
// Date             :   03/12/2026
//
//////////////////////////////////////

int LastOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iFlag = 0;
    iFlag = -1;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iFlag = iCnt;
        }
    }
    return iFlag;
}

int main()
{
    int iSize = 0,iValue = 0, iCnt = 0, iRet = 0; 
    int *p = NULL;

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

    iRet = LastOcc(p, iSize, iValue);

    if(iRet == -1)
    {
        printf("There is no such number");
    }
    else
    {
        printf("Last occurrence of number is %d",iRet);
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
// Last occurrence of number is 3

// Enter number of elements : 6
// Enter the number : 93
// Enter 6 elements 
// Enter element 1 : 85
// Enter element 2 : 66
// Enter element 3 : 3
// Enter element 4 : 66
// Enter element 5 : 93
// Enter element 6 : 88
// Last occurrence of number is 4

// Enter number of elements : 6
// Enter the number : 12
// Enter 6 elements 
// Enter element 1 : 85
// Enter element 2 : 11
// Enter element 3 : 3
// Enter element 4 : 15
// Enter element 5 : 11
// Enter element 6 : 111
// There is no such number
/////////////////////////////////////////////////////////////
