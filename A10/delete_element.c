#include "dll.h"

int dl_delete_element(Dlist **head, Dlist **tail, int e_data)
{	
    if(*head == NULL)
    {
        return LIST_EMPTY;
    }

    if((*head) -> data == e_data && (*head) -> next == NULL)
    {
        free(*head);
        *head = *tail = NULL;
        return SUCCESS;
    }
    
    Dlist *temp = *head;
    while(temp)
    {
        if(temp -> data == e_data)
        {
            if(temp -> prev)
            {
                if(temp -> next)
                {
                    temp -> prev -> next = temp -> next;
                    temp -> next -> prev = temp -> prev;
                }
                else
                {
                    *tail = temp -> prev;
                    temp -> prev -> next = NULL;
                }
            }
            else
            {
                *head = temp -> next;
                temp -> prev = NULL;
            }
            free(temp);
            return SUCCESS;
        }
        temp = temp -> next;
    }
    return DATA_NOT_FOUND;
}