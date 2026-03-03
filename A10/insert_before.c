#include "dll.h"

int dl_insert_before(Dlist **head, Dlist **tail, int e_data, int data)
{
    if(*head == NULL)
    {
        return LIST_EMPTY;
    }

    Dlist *temp = *head;
    if(temp -> next == NULL && temp -> data == e_data)
    {
        Dlist *new = malloc(sizeof(Dlist));
        new -> data = data;
        new -> next = temp;
        new -> prev = NULL;
        temp -> prev = new;
        *head = new;
        return SUCCESS;
    }
    while(temp && temp -> next)
    {
        if(e_data == temp -> next -> data)
        {
            Dlist *new = malloc(sizeof(Dlist));
            new -> data = data;
            new -> next = temp -> next;
            new -> prev = temp;
            temp -> next -> prev = new;
            temp -> next = new;
            return SUCCESS;
        }
        temp = temp -> next;
    }
    return DATA_NOT_FOUND;
}