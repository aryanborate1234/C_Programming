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

void DisplayPerfect(PNODE first)
{
    int iCnt = 0;
    int number = 0 ; 
    int Sum = 0;

    number = first -> data;

    while(first != NULL)
    {
        for(iCnt = 1 ; iCnt <= (number /2) ; iCnt++)
        {
            if(number % iCnt == 0)
            {
                Sum = Sum + iCnt;
                break;
            }
        }

        if((number == Sum) && (number > 1))
            {
                printf("%d\t" , number);
            }
        first = first-> next;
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

    DisplayPerfect(head);


    return EXIT_SUCCESS;
}