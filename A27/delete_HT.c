#include"hash.h"

int destroy_HT(hash_t *arr, int size)
{
    for(int i = 0; i < size; i++)
    {
        if(arr[i].value != -1)
        {
            hash_t *temp = arr[i].link;
            arr[i].value = -1;
            arr[i].link = NULL;
            while(temp)
            {
                hash_t *temp1 = temp -> link;
                free(temp);
                temp = temp1;
            }
        }
    }
    return SUCCESS;
}