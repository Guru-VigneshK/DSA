#include "dll.h"

int dl_insert_first(Dlist **head, Dlist **tail, int data)
{
    Dlist *new = malloc(sizeof(Dlist));
    new -> data = data;
    new -> next = *head;
    new -> prev = NULL;
    
    if(*head == NULL)
    {
        *tail = new;
    }
    else
    {
        (*head) -> prev = new;
    }
    
    *head = new;
    return SUCCESS;
}