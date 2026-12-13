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
// Function Name    :   Minimum
// Description      :   return smallest element in a single linear Linked List
// Input            :   PNODE(Struct node *) pointer
// Output           :   Integer
// Author           :   Kedar Anant Bhame
// Date             :   13/12/2026
//
//////////////////////////////////////

int Minimum(PNODE Head)
{
    int iMaxNo = 0;
    iMaxNo = Head->Data;

    while(Head != NULL)
    {
        if(Head->Data < iMaxNo)
        {
            iMaxNo = Head->Data;
        }
        Head = Head->Next;
    }
    return iMaxNo;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 640);
    InsertFirst(&First, 240);
    InsertFirst(&First, 20);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    Display(First);

    iRet = Minimum(First);

    printf("Minimum element in single linear LL is : %d\n",iRet);

return 0;
}

////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------
//           Output
//----------------------------------------------------------
//  
//  | 110 | -> | 230 | -> | 20 | -> | 240 | -> | 640 | -> NULL
//  Minimum element in single linear LL is : 20
//
/////////////////////////////////////////////////////////////
