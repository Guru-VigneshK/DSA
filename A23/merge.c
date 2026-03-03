#include "main.h"


void merge(int *arr, int narr, int *left, int nleft, int *right, int nright)
{
    int i, j, k = 0;
    i = j = k;
    while(i < nleft && j < nright)
        if(left[i] < right[j])
            arr[k++] = left[i++];

        else
            arr[k++] = right[j++];

    while(i < nleft)
        arr[k++] = left[i++];

    while(j < nright)
        arr[k++] = right[j++];

    free(left);
    free(right);
}