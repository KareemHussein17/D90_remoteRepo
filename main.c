#include <stdio.h>
#include <stdlib.h>

#include "SearchingAlgo.h"

int main()
{
	/* seconed test */
   int arr[] = {-300, -4, 0, 5, 17, 19, 94, 103, 182, 241, 256};
   int value;
   int size = sizeof(arr)/sizeof(arr[0]);
   printf("Please enter the value\n");
   scanf("%d", &value);

   BinnarySearch(&arr[0], value, size);

    return 0;
}
