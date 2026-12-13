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
// Function Name    :   DisplayPerfect
// Description      :   Display all perfect number in a single linear Linked List
// Input            :   PNODE(Struct node *) pointer
// Output           :   Void
// Author           :   Kedar Anant Bhame
// Date             :   13/12/2026
//
//////////////////////////////////////

void DisplayPerfect(PNODE Head)
{ 
    int iSum = 0, iCnt = 0;

    while(Head != NULL)
    {
        iSum = 0;
        for(iCnt = 1; iCnt <= ((Head->Data)/2); iCnt++)
        {
            if(((Head->Data) % iCnt) == 0)
            {
                iSum = iSum + iCnt;
            }
        }
        if(Head->Data == iSum)
        {
            printf("Perfect elements in single linear LL are : %d\n",iSum);
        }
        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    Display(First);

    DisplayPerfect(First);

return 0;
}

////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------
//           Output
//----------------------------------------------------------
//  
//  | 11 | -> | 28 | -> | 17 | -> | 41 | -> | 6 | -> | 89 | -> NULL
//  Perfect elements in single linear LL are : 28
//  Perfect elements in single linear LL are : 6
//
/////////////////////////////////////////////////////////////
