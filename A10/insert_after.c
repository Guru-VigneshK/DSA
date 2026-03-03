#include "dll.h"

int dl_insert_after(Dlist **head, Dlist **tail, int data, int e_data)
{
    if(*head == NULL)
    {
        return LIST_EMPTY;
    }

    Dlist *temp = *head;
    while(temp)
    {
        if(e_data == temp -> data)
        {
            Dlist *new = malloc(sizeof(Dlist));
            new -> data = data;
            new -> prev = temp;
            new -> next = temp -> next;
            temp -> next = new;
            if(new -> next)
            {
                new -> next -> prev = new;
            }
            else
            {
                *tail = new;
            }
            return SUCCESS;
        }
        temp = temp -> next;
    }
    return DATA_NOT_FOUND;
}