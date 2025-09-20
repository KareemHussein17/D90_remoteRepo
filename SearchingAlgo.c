#include <stdio.h>

void LinearSearch(int* ptr, int item, int len)
{
    int i;
    for(i=0; i<len; i++)
    {
        if(ptr[i] == item)
        {
            printf("The %d value is founded at index %d\n", item, i);
            break;
        }
    }

    if(i == len)
    {
        printf("The %d value isn't exist in the array\n", item);
    }
}


void BinnarySearch(int* ptr, int item, int len)
{
    int leftIndex = 0;
    int rightIndex = len-1;
    int midIndex;

    while(leftIndex <= rightIndex)
    {
        midIndex = (leftIndex + rightIndex) / 2;

        if(item == ptr[midIndex])
        {
            printf("The %d value is founded at index %d\n", item, midIndex);
            break;
        }

        else if(item < ptr[midIndex])
        {
            // Update Right
            rightIndex = midIndex - 1;
        }

        else if(item > ptr[midIndex])
        {
            // Update Left
            leftIndex = midIndex + 1;
        }
    }

    if(leftIndex > rightIndex)
    {
        printf("The %d value isn't exist in the array\n", item);
    }
}
