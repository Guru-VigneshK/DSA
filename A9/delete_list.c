#include "dll.h"

int dl_delete_list(Dlist **head, Dlist **tail)
{
    if(*head == NULL)
    {
        return FAILURE;
    }

    if((*head) -> next == NULL)
    {
        free(*head);
        *head = *tail = NULL;
        return SUCCESS;
    }

    *head = (*head) -> next;
    while((*head))
    {
        free((*head) -> prev);
        *head = (*head) -> next;
    }
    return SUCCESS;
}