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
// Function Name    :   AdditionEven
// Description      :   Calculate addition of all even number in a single linear Linked List
// Input            :   PNODE(Struct node *) pointer
// Output           :   int
// Author           :   Kedar Anant Bhame
// Date             :   22/12/2026
//
//////////////////////////////////////

int AdditionEven(PNODE Head)
{ 
    int iEvenSum = 0;

    while(Head != NULL)
    {
        if((Head->Data % 2) == 0)
        {
            iEvenSum = iEvenSum + Head->Data;
        }

        Head = Head->Next;
    }

    return iEvenSum;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 11);
    InsertFirst(&First, 20);
    InsertFirst(&First, 32);
    InsertFirst(&First, 41);

    Display(First);

    iRet = AdditionEven(First);
    printf("Addition of even number is : %d\n",iRet);

return 0;
}

////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------
//           Output
//----------------------------------------------------------
//  
//  | 41 | -> | 32 | -> | 20 | -> | 11 | -> NULL
//  Addition of even number is : 52
//
/////////////////////////////////////////////////////////////
