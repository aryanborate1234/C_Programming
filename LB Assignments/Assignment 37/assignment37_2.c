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

int DisplayPrime(PNODE first)
{
    int iCnt = 0;
    int Number = 0;

    while(first != NULL)
    {
        Number = first->data;
        for(iCnt= 2 ; iCnt <= (Number/2) ; iCnt++)
        {
            if((Number % iCnt) == 0)
            {
                break;
            }
            else
            {
                printf("%d\t" , Number );
                break;
            }
        }
        first = first -> next;


    }



}

int main()
{
    PNODE head = NULL;

    insertFirst(&head , 89);
    insertFirst(&head , 22);
    insertFirst(&head , 41);
    insertFirst(&head , 17);
    insertFirst(&head , 20);
    insertFirst(&head , 11);



    Display(head);

    DisplayPrime(head);




    return EXIT_SUCCESS;
}