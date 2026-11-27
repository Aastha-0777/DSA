#include <stdio.h>

int removeDuplicates(int *nums, int numsSize)
{

    if (nums == NULL || numsSize <= 0) {
        return 0;
    }

    int writer = 1;

    for (int reader = 1; reader < numsSize; reader++)
    {

        if (nums[reader] != nums[reader - 1])
        {
            nums[writer] = nums[reader];
            writer++;
        }

    } // end of for

    return writer;
}

int main() {} // end of main