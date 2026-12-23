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

void SumDigit(PNODE first)
{
 
    while(first != NULL)
    {
        int iDigit = 0;
        int iSum = 0;
        int number = first->data;

        while((number != 0))
        {
            iDigit = number % 10;
            iSum = iSum + iDigit;
            number = number/ 10;
        }

        printf("%d\t" , iSum);

        first = first ->next;   
    }
}

int main()
{
    PNODE head = NULL;

    insertFirst(&head , 89);
    insertFirst(&head , 6);
    insertFirst(&head , 41);
    insertFirst(&head , 17);
    insertFirst(&head , 28);
    insertFirst(&head , 11);

    Display(head);

    SumDigit(head);


    return EXIT_SUCCESS;
}