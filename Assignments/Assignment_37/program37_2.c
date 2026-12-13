#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;
};
typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE Head , int no )
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Next = NULL;
    newn->Data = no;
    if (*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn -> Next = *Head;
        *Head = newn;
    }
}

void Display(PNODE head)
{
    while(head != NULL)
    {
        printf("| %d | -> ",head->Data);
        head = head->Next;
    }
    printf("NULL\n");
}

//////////////////////////////////////
//
// Function Name    :   DisplayPrime
// Description      :   Display all prime number in a single linear Linked List
// Input            :   PNODE(Struct node *) pointer
// Output           :   Void
// Author           :   Kedar Anant Bhame
// Date             :   13/12/2026
//
//////////////////////////////////////

void DisplayPrime(PNODE Head)
{ 
    int iCnt = 0;
    BOOL bFlag = FALSE;

    while(Head != NULL)
    {
        bFlag = FALSE;
        for(iCnt = 2; iCnt <= ((Head->Data)/2); iCnt++)
        {
            if(((Head->Data) % iCnt) == 0)
            {
                bFlag = TRUE;
            }
        }
        if(bFlag == FALSE)
        {
            printf("Prime elements in single linear LL are : %d\n",Head->Data);
        }
        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 89);
    InsertFirst(&First, 22);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    Display(First);

    DisplayPrime(First);

return 0;
}

////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------
//           Output
//----------------------------------------------------------
//  
//  | 11 | -> | 20 | -> | 17 | -> | 41 | -> | 22 | -> | 89 | -> NULL
//  Prime elements in single linear LL are : 11
//  Prime elements in single linear LL are : 17
//  Prime elements in single linear LL are : 41
//  Prime elements in single linear LL are : 89
//
/////////////////////////////////////////////////////////////
