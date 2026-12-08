
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int minimumAverageDifference(int* nums, int numsSize) {
    long long total = 0, leftSum = 0;
    long long min = LLONG_MAX;
    int ans = 0;

    for (int i = 0; i < numsSize; i++) {
        total += nums[i];
    }

    for (int i = 0; i < numsSize; i++) {
        leftSum += nums[i];

        long long leftAvg = leftSum / (i + 1);
        long long rightAvg = 0;

        if (i != numsSize - 1) {
            rightAvg = (total - leftSum) / (numsSize - i - 1);
        }

        long long diff = llabs(leftAvg - rightAvg);

        if (diff < min) {
            min = diff;
            ans = i;
        }
    }

    return ans;
}

int main() {
    int nums[] = {2, 5, 3, 9, 5, 3};
    int n = sizeof(nums) / sizeof(nums[0]);

    printf("%d", minimumAverageDifference(nums, n));

    return 0;
}
