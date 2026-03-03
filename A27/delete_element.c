#include"hash.h"

int delete_element(hash_t *arr, int data, int size)
{
    if(data < 0)
        return DATA_NOT_FOUND;

    int index = search_HT(arr, data, size);
    if(index == DATA_NOT_FOUND)
        return DATA_NOT_FOUND;

    hash_t *temp = arr[index].link;
    if(arr[index].value == data)
    {
        if(temp == NULL)
        {
            arr[index].value = -1;
        }
        else
        {
            arr[index].value = temp -> value;
            arr[index].link = temp -> link;
            free(temp);
        }
        return SUCCESS;
    }
    if(temp -> link == NULL)
    {
        free(temp);
        arr[index].link = NULL;
        return SUCCESS;
    }
    while(temp && temp -> link)
    {
        if((temp -> link) -> value == data)
        {
            hash_t *temp1 = temp -> link;
            temp -> link = temp1 -> link;
            free(temp1);
        }
        temp = temp -> link;
    }

}