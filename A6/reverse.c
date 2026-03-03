#include "sll.h"

int Reverse(Slist **head)
{
    if(*head == NULL)
        return FAILURE;

    Slist *curr = *head, *next = curr -> link;
    if(next != NULL)
    {
        Reverse(&next);
        curr -> link -> link = curr;
        curr -> link = NULL;
        *head = next;
    }
    return SUCCESS;
}