#include "main.h"


int merge_sort(int *arr, int narr)
{
    if(narr == 1)
    {
        return SUCCESS;
    }

    int mid = (narr / 2), *lsa = malloc(sizeof(int) * mid);
    if(!lsa)
        return FAILURE;

    for(int i = 0; i < mid; i++)
        lsa[i] = arr[i];

    int *rsa = malloc(sizeof(int) * (narr - mid));
    if(!rsa)
        return FAILURE;

    for(int i = mid; i < narr; i++)
        rsa[i - mid] = arr[i];
    
    merge_sort(lsa, mid);
    merge_sort(rsa, (narr - mid));
    merge(arr, narr, lsa, mid, rsa, (narr - mid));
    return SUCCESS;
}