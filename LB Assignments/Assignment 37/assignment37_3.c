#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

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

int EvenAddition(PNODE first)
{
    int number = 0;
    int Sum = 0;

    while(first != NULL)
    {
        number = first->data;
        if((number % 2) == 0)
        {
            Sum = Sum + number; 
        }
        first = first -> next;
    }
    return Sum;

}

int main()
{
    PNODE head = NULL;
    int iRet = 0;


    insertFirst(&head , 41);
    insertFirst(&head , 32);
    insertFirst(&head , 20);
    insertFirst(&head , 10);


    Display(head);

    iRet = EvenAddition(head);
    printf("Addition is : %d" , iRet);


    return EXIT_SUCCESS;
}