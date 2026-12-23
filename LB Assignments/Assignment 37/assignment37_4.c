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

void SecondMax(PNODE first)
{
    int number = 0;
    int Firstmax = 0;
    int Secondmax = 0;

    Firstmax = first->data;

    while(first != NULL)
    {
        number = first->data;
        if(number > Firstmax)
        {
            Secondmax = Firstmax;
            Firstmax = number;
        }

        else if((number > Secondmax) && (number < Firstmax))
        {
            Secondmax = number;
        }

        first = first ->next;
    }

    printf("First Max : %d\n" , Firstmax);
    printf("Second Max : %d" , Secondmax);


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

    SecondMax(head);

    return EXIT_SUCCESS;
}