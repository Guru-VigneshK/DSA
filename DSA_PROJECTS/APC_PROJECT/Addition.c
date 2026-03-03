#include "APC.h"

int Addition(Dlist **head1, Dlist **head2, Dlist **head3, Dlist **tail1, Dlist **tail2, Dlist **tail3)
{
    int carry = 0;
    while(*tail1 && *tail2)
    {
        insert_at_first(head3, tail3, (((*tail1) -> data + (*tail2) -> data + carry) % 10));
        carry = ((*tail1) -> data + (*tail2) -> data + carry) / 10;
        
        *tail1 = (*tail1) -> prev;
        *tail2 = (*tail2) -> prev;
    }
    while(*tail1)
    {
        insert_at_first(head3, tail3, ((*tail1) -> data + carry) % 10);
        carry = ((*tail1) -> data + carry) / 10;
        *tail1 = (*tail1) -> prev;
    }
    while(*tail2)
    {
        insert_at_first(head3, tail3, ((*tail2) -> data + carry) % 10);
        carry = ((*tail2) -> data + carry) / 10;
        *tail2 = (*tail2) -> prev;
    }
    if(carry)
        insert_at_first(head3, tail3, carry);
    return SUCCESS;
}
