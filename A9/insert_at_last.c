#include "dll.h"

int dl_insert_last(Dlist **head, Dlist **tail, int data)
{
    Dlist *new = malloc(sizeof(Dlist));
    new -> data = data;
    new -> next = NULL;
    new -> prev = *tail;
    
    if(*tail == NULL)
    {
        *tail = *head = new;
        return SUCCESS;
    }
    (*tail) -> next = new;
    *tail = new;
    return SUCCESS;
}