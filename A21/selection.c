#include "main.h"

data_t selection(data_t *arr, data_t size )
{
    for(int i = 0; i < size; i++)
    {
        int min_index = i;
        for(int j = i+1; j < size; j++)
        {
            if(arr[j] < arr[min_index])
            {
                min_index = j;
            }
        }
        if(min_index != i)
        {
            arr[i] = arr[i] + arr[min_index];
            arr[min_index] = arr[i] - arr[min_index];
            arr[i] = arr[i] - arr[min_index];
        }
    }
    return 0;
}
