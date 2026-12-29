#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else 
    {
        newn->next = *first;
        *first = newn;
    }
}

int SearchLastOcc(PNODE first, int iNo)
{
    int iCount = 1, Count = -1;

    while (first != NULL)
    {
        if(first->data == iNo)
        {
            Count = iCount;
        }
        iCount++;
        first = first->next;
    }
    return Count;
}

void Display(PNODE first)
{
    printf("Elements of Linked List are : \n");

    while (first != NULL)
    {
        printf("| %d | -> ", first->data);
        first = first->next;
    }
    printf("| NULL |\n");
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 70);
    InsertFirst(&head, 30);
    InsertFirst(&head, 50);
    InsertFirst(&head, 40);
    InsertFirst(&head, 30);
    InsertFirst(&head, 20);
    InsertFirst(&head, 10);

    Display(head);

    iRet = SearchLastOcc(head, 30);

    printf("Last Occurence : %d\n", iRet);

    return EXIT_SUCCESS;
}