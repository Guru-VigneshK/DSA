#include "main.h"

/* Function to search the element using binary search */
data_t binarySearch_recursive( data_t arr[], data_t size, data_t key, data_t first, data_t last )
{
    int mid = (first + last) / 2;
    if(first > last)
        return -1;
    if(key == arr[mid])
        return mid;
    else if(key < arr[mid])
        last = mid -1;
    else
        first = mid +1;
    return binarySearch_recursive(arr, size, key, first, last);
}
