#include "main.h"

// void swap(int *first, int *last)
// {
//     (*first) = (*first) + (*last);
//     (*last) = (*first) - (*last);
//     (*first) = (*first) - (*last);
// }
void swap(int *first, int *last)
{
    int temp = *first;
    *first = *last;
    *last = temp;
}

/* Function to partition the array */
int partition( int *arr, int first, int last )
{
    int pivot = first, p = first +1, q = last;
    while(p <= q)
    {
        while(arr[p] <= arr[pivot])
            p++;
        while(arr[q] > arr[pivot])
            q--;
        if(p < q)
            swap(&arr[p], &arr[q]);
    }
    swap(&arr[q], &arr[pivot]);
    return q;
}