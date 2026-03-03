#include"hash.h"

int search_HT(hash_t *arr, int data, int size)
{
    if(data < 0)
        return DATA_NOT_FOUND;
    
    int index = data % size;
    if(arr[index].value == data)
        return index;

    hash_t *temp = arr[index].link;
    while(temp)
    {
        if(temp -> value == data)
            return index;
        temp = temp -> link;
    }
    return DATA_NOT_FOUND;
}