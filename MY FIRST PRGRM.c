#include <stdio.h>
#include <stdlib.h>
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
   int* result = (int*)malloc(2 * sizeof(int));

   for (int i=0; i < numsize; i++) (
    for (int j = i+1; j < numsize; j++) (
        if (nums[i]+nums[j]== target) {
            result[0]=i;
            result[i]=j;
            *returnsize = 2;
            return result;
        }
    )
   )

   *returnsize =0;
   return NULL;
}