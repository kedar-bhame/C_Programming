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
// Function Name    :   SumDigit
// Description      :   Display addtion of digits of a number in a single linear Linked List
// Input            :   PNODE(Struct node *) pointer
// Output           :   Void
// Author           :   Kedar Anant Bhame
// Date             :   22/12/2026
//
//////////////////////////////////////

void SumDigit(PNODE Head)
{ 
    while(Head != NULL)
    {
        int iSum = 0, iDigit = 0;
        int No = 0;
        No = Head->Data;

        while(No)
        {
            iDigit = No % 10;
            iSum = iSum + iDigit;
            No = No / 10;
        }

        printf("   %d       ",iSum);
        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 640);
    InsertFirst(&First, 240);
    InsertFirst(&First, 20);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    Display(First);

    SumDigit(First);

return 0;
}

////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------
//           Output
//----------------------------------------------------------
//  
//  | 110 | -> | 230 | -> | 20 | -> | 240 | -> | 640 | -> NULL
//    2          5          2          6          10       
//
/////////////////////////////////////////////////////////////
