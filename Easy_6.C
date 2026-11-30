int findNumbers(int* nums, int numsSize)
{
    int i, n, count, ans = 0;

    for(i = 0; i < numsSize; i++)
    {
        n = nums[i];
        count = 0;

        while(n > 0)
        {
            count++;
            n = n / 10;
        }

        if(count % 2 == 0)
        {
            ans++;
        }
    }

    return ans;
}
