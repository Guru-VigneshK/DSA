#include "sll.h"

/* Function to reverse the given single linked list */
int reverse(Slist **head) 
{ 
    if(*head == NULL)
    {
        return FAILURE;
    }
    if((*head) -> link == NULL)
    {
        return SUCCESS;
    }
    Slist *temp = *head, *previous = NULL, *next = temp -> link;
    while(next && next -> link)
    {
        temp -> link = previous;
        previous = temp;
        temp = next;
        next = next -> link;
    }
    temp -> link = previous;
    next -> link = temp;
    *head = next;
    return SUCCESS;
} 