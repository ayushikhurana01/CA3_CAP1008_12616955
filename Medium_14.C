int missingNumber(int* nums, int numsSize)
{
    int i, sum = 0;
    int total;

    total = numsSize * (numsSize + 1) / 2;

    for(i = 0; i < numsSize; i++)
{
        sum = sum + nums[i];
    }

    return total - sum;
}
