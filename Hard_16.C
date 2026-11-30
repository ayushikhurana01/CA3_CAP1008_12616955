int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int *ans = malloc(numsSize * sizeof(int));
    int i, product = 1;

    *returnSize = numsSize;

    // Left side multiplication
    for(i = 0; i < numsSize; i++) {
        ans[i] = product;
        product = product * nums[i];
    }

    product = 1;

    // Right side multiplication
    for(i = numsSize - 1; i >= 0; i--) {
        ans[i] = ans[i] * product;
        product = product * nums[i];
    }

    return ans;
}
