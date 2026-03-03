#include "sll.h"

int sorted_merge( Slist **head1, Slist **head2)
{
    if(*head1 == NULL &&*head2 == NULL)
    {
        return LIST_EMPTY;
    }

    if(*head1 == NULL)
    {
        *head1 = *head2;
        return SUCCESS;
    }
    if(*head2 == NULL)
    {
        return SUCCESS;
    }
                        /*MERGING LIST1 AND LIST2*/
    Slist *temp = *head1;
    while(temp -> link)
    {
        temp = temp -> link;
    }
    temp -> link = *head2;

                        /*BUBBLE SORTING LOGIC*/
    Slist *next = temp -> link, *previous = NULL;
    data_t nodes = 0;
    temp = *head1;
    /*This loop counts the number of nodes in the list*/
    while(temp)
    {
        nodes++;
        temp = temp -> link;
    }
    
    /*Logic of Bubble sorting*/
    for(int i = 0; i < nodes -1; i++)
    {
        /*For every iter start from the first node*/
        previous = NULL;
        temp = *head1;
        next = temp -> link;
        
        for(int j = 0; j < (nodes - (i + 1)); j++)
        {
            /*If the current node data is greater than next node data execute the statements*/
            if(temp -> data > next -> data)
            {
                /*Swap the node addresses as
                current node pointer with next node pointer
                next node pointer with the current node address*/
                temp -> link = next -> link;
                next -> link = temp;
                
                /*If the previous node points the any node of the list
                Update the previous node pointer with next node address
                else the current node points the first node of the list
                Update the head pointer with the next node address*/
                if(previous)
                {
                    previous -> link = next;
                }
                
                else
                {
                    *head1 = next;
                }
                /*After swapping the previous node should point the next node
                which is temp not the current node
                So traverse through the list*/
                previous = next;
                next = temp -> link;
            }
            /*traverse through the list*/
            else
            {
                previous = temp;
                temp = next;
                next = next -> link;
            }
        }
    }
    return SUCCESS;
}