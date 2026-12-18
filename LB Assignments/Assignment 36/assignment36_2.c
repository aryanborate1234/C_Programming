#include<stdio.h>
#include<stdlib.h>

#define true 1
#define false 0

typedef int BOOL;

typedef struct node
{
    int data;
    struct node *next;

}NODE,*PNODE,**PPNODE;


void insertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    newn -> data = iNo;
    newn -> next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn -> next = *first;
        *first = newn;
    }
}

void Display(PNODE first)
{
    printf("Elements of the Linked List are :\n");

    while(first != NULL)
    {
        printf("|%d| -> " , first -> data);
        first = first -> next;
    }
    printf("NULL\n");
}

int SearchLastOcc(PNODE first , int no)
{
    int Count = 0;
    int Pos = 0;



    Count = 1;
    while(first != NULL)
    {
        if((first-> data) == no)
        {
            Pos = Count;
        }
        first = first -> next;
        Count++;
    }

    return Pos;
}


int main()
{
    PNODE head = NULL;
    int iRet = 0;

    insertFirst(&head , 70);
    insertFirst(&head , 30);
    insertFirst(&head , 50);
    insertFirst(&head , 40);
    insertFirst(&head , 30);
    insertFirst(&head , 20);
    insertFirst(&head , 50);

    Display(head);

    iRet = SearchLastOcc(head , 50);
    printf("Output is : %d",iRet);

    return EXIT_SUCCESS;
}