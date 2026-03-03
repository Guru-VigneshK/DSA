#include "sll.h"

//remove duplicate data's from list
int remove_duplicates( Slist **head )
{
    if(*head == NULL)
    {
        return FAILURE;
    }

    Slist *temp = *head, *temp2 = temp -> link;

    while(temp)
    {
        temp2 = temp -> link;
        Slist *previous = temp;
        while(temp2)
        {
            if(temp -> data == temp2 -> data)
            {
                previous -> link = temp2 -> link;
                free(temp2);
                temp2 = previous -> link;
            }
            else
            {
                previous = temp2;
                //if(temp2 -> link)
                    temp2 = temp2 -> link;
            }
        }
        //if(temp)
            temp = temp -> link;
    }
    return SUCCESS;
}