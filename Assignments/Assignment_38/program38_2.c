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
// Function Name    :   DisplayPallindrome
// Description      :   Display all pallindrome number in a single linear Linked List
// Input            :   PNODE(Struct node *) pointer
// Output           :   Void
// Author           :   Kedar Anant Bhame
// Date             :   22/12/2026
//
//////////////////////////////////////

void DisplayPallindrome(PNODE Head)
{ 
    while(Head != NULL)
    {
        int iRev = 0, iDigit = 0;
        int No = 0;

        No = Head->Data;

        while(No)
        {
            iDigit = No % 10;
            iRev = iRev * 10 + iDigit;
            No = No / 10;
        }
        if(Head->Data == iRev)
        {
            printf(" %d\t",iRev);
        }

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 414);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    Display(First);

    DisplayPallindrome(First);

return 0;
}

////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------
//           Output
//----------------------------------------------------------
//  
//  | 11 | -> | 28 | -> | 17 | -> | 414 | -> | 6 | -> | 89 | -> NULL
//  11      414     6
//
/////////////////////////////////////////////////////////////
