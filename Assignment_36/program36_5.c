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

int Minimum(PNODE first)
{
    int iSum = 0;
    int iMin = first->data;

    while (first != NULL)
    {
        if(iMin > first->data)
        {
            iMin = first->data;
        }
        first = first->next;
    }
    return iMin;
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

    InsertFirst(&head, 140);
    InsertFirst(&head, 270);
    InsertFirst(&head, 220);
    InsertFirst(&head, 10);

    Display(head);

    iRet = Minimum(head);

    printf("Minimum is : %d\n", iRet);

    return EXIT_SUCCESS;
}