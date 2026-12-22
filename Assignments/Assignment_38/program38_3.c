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
// Function Name    :   DisplayProduct
// Description      :   Display product of all element in a single linear Linked List
// Input            :   PNODE(Struct node *) pointer
// Output           :   Void
// Author           :   Kedar Anant Bhame
// Date             :   22/12/2026
//
//////////////////////////////////////

void DisplayProduct(PNODE Head)
{ 
    while(Head != NULL)
    {
        int iProd = 0, iDigit = 0;
        int No = 0;

        iProd = 1;
        No = Head->Data;

        while(No)
        {
            iDigit = No % 10;
            if(iDigit != 0)
            {
                iProd = iProd * iDigit;
            }
            No = No / 10;
        }
        printf(" %d\t",iProd);

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 41);
    InsertFirst(&First, 32);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    Display(First);

    DisplayProduct(First);

return 0;
}

////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------
//           Output
//----------------------------------------------------------
//  
//  | 11 | -> | 20 | -> | 32 | -> | 41 | -> NULL
//  1       2       6       4
//
/////////////////////////////////////////////////////////////
