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
// Function Name    :   DisplayLarge
// Description      :   Display largest digits of all element in a single linear Linked List
// Input            :   PNODE(Struct node *) pointer
// Output           :   Void
// Author           :   Kedar Anant Bhame
// Date             :   22/12/2026
//
//////////////////////////////////////

void DisplayLarge(PNODE Head)
{ 
    while(Head != NULL)
    {
        int  iDigit = 0;
        int No = 0, iLarge = -1;

        No = Head->Data;

        while(No)
        {
            iDigit = No % 10;
            if(iDigit > iLarge)
            {
                iLarge = iDigit;
            }
            No = No / 10;
        }
        printf(" %d\t",iLarge);

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 419);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 11);

    Display(First);

    DisplayLarge(First);

return 0;
}

////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------
//           Output
//----------------------------------------------------------
//  
//  | 11 | -> | 250 | -> | 532 | -> | 419 | -> NULL
//  1       5       5       9
//
/////////////////////////////////////////////////////////////
