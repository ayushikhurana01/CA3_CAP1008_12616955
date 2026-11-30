#include <stdlib.h>

int compare(const void *a, const void *b)
{
    return (*(int*)a > *(int*)b) -
           (*(int*)a < *(int*)b);
}

int** threeSum(int* nums, int numsSize,
               int* returnSize, int** returnColumnSizes)
{
    int **ans = malloc(10 * sizeof(int*));
    int *col = malloc(10 * sizeof(int));

    int count = 0;
    int capacity = 10;
    int i, left, right, sum;

    qsort(nums, numsSize, sizeof(int), compare);

    for(i = 0; i < numsSize - 2; i++)
    {
        if(i > 0 && nums[i] == nums[i-1])
            continue;

        left = i + 1;
        right = numsSize - 1;

        while(left < right)
        {
            sum = nums[i] + nums[left] + nums[right];

            if(sum == 0)
            {
                if(count == capacity)
                {
                    capacity = capacity * 2;
                    ans = realloc(ans, capacity * sizeof(int*));
                    col = realloc(col, capacity * sizeof(int));
                }

                ans[count] = malloc(3 * sizeof(int));

                ans[count][0] = nums[i];
                ans[count][1] = nums[left];
                ans[count][2] = nums[right];

                col[count] = 3;
                count++;

                left++;
                right--;

                while(left < right && nums[left] == nums[left-1])
                    left++;

                while(left < right && nums[right] == nums[right+1])
                    right--;
            }
            else if(sum < 0)
            {
                left++;
            }
            else
            {
                right--;
            }
        }
    }

    *returnSize = count;
    *returnColumnSizes = col;

    return ans;
}
