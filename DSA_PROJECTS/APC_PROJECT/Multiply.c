#include "APC.h"

int Multiply(Dlist **head1, Dlist **head2, Dlist **head3, Dlist **tail1, Dlist **tail2, Dlist **tail3)
{
    Dlist *temp = *tail1, *Result1_head = NULL, *Result1_tail = NULL, *Result2_head = NULL, *Result2_tail = NULL;
    int carry = 0, count = 0;
    while(*tail2)
    {
        for(int i = 0; i < count; i++)
            insert_at_first(head3, tail3, 0);
        temp = *tail1;
        while(temp)
        {
            insert_at_first(head3, tail3, ((temp -> data) * ((*tail2) -> data) + carry) % 10);
            carry = (temp -> data * ((*tail2) -> data) + carry) / 10;
            temp = temp -> prev;
        }
        if(carry)
        {
            insert_at_first(head3, tail3, carry);
            carry = 0;
        }
        if(Result1_head == NULL)
        {
            Result1_head = *head3;
            Result1_tail = *tail3;
        }
        else
        {
            Addition(head3, &Result1_head, &Result2_head, tail3, &Result1_tail, &Result2_tail);
            delete_list(&Result1_head, &Result1_tail);
            
            Result1_head = Result2_head;
            Result1_tail = Result2_tail;
            Result2_head = Result2_tail = NULL;
        }
        (*head3) = (*tail3) = NULL;
        (*tail2) = (*tail2) -> prev;
        count++;
    }
    *head3 = Result1_head;
    *tail3 = Result1_tail;
    return SUCCESS;
}