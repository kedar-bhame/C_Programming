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
// Function Name    :   SecMaximum
// Description      :   Calculate second maximum number in a single linear Linked List
// Input            :   PNODE(Struct node *) pointer
// Output           :   int
// Author           :   Kedar Anant Bhame
// Date             :   22/12/2026
//
//////////////////////////////////////

int SecMaximum(PNODE Head)
{ 
    int iFirstMax = 0, iSecMax = 0;

    while(Head != NULL)
    {
        if(Head->Data > iFirstMax)
        {
            iSecMax = iFirstMax;
            iFirstMax = Head->Data;
        }

        if((Head->Data > iSecMax) && (Head->Data != iFirstMax))
        {
            iSecMax = Head->Data;
        }

        Head = Head->Next;
    }

    return iSecMax;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 110);
    InsertFirst(&First, 230);
    InsertFirst(&First, 320);
    InsertFirst(&First, 240);

    Display(First);

    iRet = SecMaximum(First);
    printf("Second maximum number is : %d\n",iRet);

return 0;
}

////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------
//           Output
//----------------------------------------------------------
//  
//  | 240 | -> | 320 | -> | 230 | -> | 110 | -> NULL
//  Second maximum number is : 240
//
/////////////////////////////////////////////////////////////
