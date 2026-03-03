#include"hash.h"

int insert_HT(hash_t *arr, int element, int size)
{
    if(element < 0)
        return FAILURE;
    int index = element % size;
    if(arr[index].value == -1)
    {
        arr[index].value = element;
        return SUCCESS;
    }
    hash_t *new_node = malloc(sizeof(hash_t));
    if(new_node == NULL)
        return FAILURE;
    new_node -> index = index;
    new_node -> value = element;
    new_node -> link = NULL;

    if(arr[index].link == NULL)
    {
        arr[index].link = new_node;
        return SUCCESS;
    }
    hash_t *temp = arr[index].link;
    while(temp -> link)
    {
        temp = temp -> link;
    }
    temp -> link = new_node;
    return SUCCESS;
}