#include "dll.h"

int dl_delete_last(Dlist **head, Dlist **tail)
{
    if(*tail == NULL)
    {
        return FAILURE;
    }

    if((*tail) -> prev == NULL)
    {
        free(*tail);
        *head = *tail = NULL;
        return SUCCESS;
    }

    *tail = (*tail) -> prev;
    free((*tail) -> next);
    (*tail) -> next = NULL;
    return SUCCESS;
}