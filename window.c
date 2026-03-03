#include <stdio.h>

int main()
{
    int arr[10] = {1,3,2,5,4,6,3,7,8,3};
    int target = 15, l = 0,r = 0, sum = 0, count = 10;

    for(int i = 0; i < 10; i++)
    {
        sum += arr[i];
        if(sum >= target)
        {
            if((r-l) < count)
                count = r-l;
            sum = sum - arr[l++];
        }
        r++;
    }
}