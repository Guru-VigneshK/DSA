#include "queue.h"

int dequeue(Queue_t **front, Queue_t **rear)
{
    if(*front == NULL)
        return FAILURE;
    
    if((*front) -> link == *front)
    {
        free(*front);
        *front = *rear = NULL;
    }
    else
    {
        (*front) = (*front) -> link;
        free((*rear) -> link);
        (*rear) -> link = (*front);
    }
    return SUCCESS;
}