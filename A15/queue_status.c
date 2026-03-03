#include "queue.h"

int IsQueueFull(Queue_t *q)
{
    return (q -> count == q -> capacity) ? 1 : 0 ;
}

int IsQueueEmpty(Queue_t *q)
{
    return q -> count ? 0 : 1;
}