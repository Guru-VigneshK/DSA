#include "sll.h"

// int Reverse(Slist ** head, Slist *previous, Slist *next)
// {
//     if(*head == NULL)
//     {
//         return FAILURE;
//     }

//     next = next -> link;
//     if(next == NULL)
//     {
//         (*head) -> link = previous;
//         return SUCCESS;
//     }

//     else
//     {
//         (*head) -> link = previous;
//         previous = *head;
//         *head = next;
//         return Reverse(head, previous, next);
//     }
// }