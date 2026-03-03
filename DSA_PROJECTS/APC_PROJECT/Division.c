#include "APC.h"

int Division(Dlist **head1, Dlist **head2, Dlist **head3, Dlist **tail1, Dlist **tail2, Dlist **tail3)
{
    Dlist *temp = *head1, *head4 = NULL, *tail4 = NULL, *div_head = NULL, *div_tail = NULL;
    while(Compare(*head3, *head2) == FAILURE && temp)
    {
        insert_at_last(head3, tail3, temp -> data);
        temp = temp -> next;
    }
    int count = 0;
        while(Compare(*head3, *head2) == SUCCESS)
        {
            count++;
            Subtraction(head3, head2, &head4, tail3, tail2, &tail4);
            Remove_zeros(&head4, &tail4);
            delete_list(head3, tail3);
            *head3 = head4;
            *tail3 = tail4;
            tail4 = head4 = NULL;
            
        }
        insert_at_last(&div_head, &div_tail, count);

    while(temp)
    {
        insert_at_last(head3, tail3, temp -> data);
        int count = 0;
        Remove_zeros(head3, tail3);
        if(*tail3)
            (*tail3) -> next = NULL;
        while(Compare(*head3, *head2) == SUCCESS)
        {
            count++;
            Subtraction(head3, head2, &head4, tail3, tail2, &tail4);
            Remove_zeros(&head4, &tail4);
            delete_list(head3, tail3);
            *head3 = head4;
            *tail3 = tail4;
            tail4 = head4 = NULL;   
        }
        insert_at_last(&div_head, &div_tail, count);
        temp = temp -> next;
    }
    *head3 = div_head;
    *tail3 = div_tail;
    return SUCCESS;
}