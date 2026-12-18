#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE,*PNODE,**PPNODE;

void insertFirst(PPNODE first , int iNo)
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
    printf("Elements of the LL are : \n");
    while(first != NULL)
    {
        printf("|%d| -> " , first->data);
        first = first -> next;
    }
    printf("NULL\n");
}

int Minimum(PNODE first)
{
    int Min = 0;


    Min = first -> data;
    while(first != NULL)
    {
        if((first->data) < Min )
        {
            Min = first->data;
        }
        first = first -> next;
    }

    return Min;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    insertFirst(&head , 70);
    insertFirst(&head , 30);
    insertFirst(&head , 50);
    insertFirst(&head , 150);
    insertFirst(&head , 10);
    insertFirst(&head , 20);
    insertFirst(&head , 50);

    Display(head);

    iRet = Minimum(head);
    printf("Minimum Number is : %d" , iRet);




}