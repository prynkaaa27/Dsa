#include <stdio.h>
#include <stdlib.h>

#define TABLE_SIZE 1000

typedef struct {
    int value;
    int used;
} HashItem;

int hash(int key) {
    return abs(key) % TABLE_SIZE;
}

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    static int result[2];
    HashItem table[TABLE_SIZE] = {0};

    for (int i = 0; i < numsSize; i++) {
        int complement = target - nums[i];
        int h = hash(complement);

        if (table[h].used && table[h].value == complement) {
            result[0] = complement;
            result[1] = nums[i];
            *returnSize = 2;
            return result;
        }

        h = hash(nums[i]);
        table[h].value = nums[i];
        table[h].used = 1;
    }

    *returnSize = 0;
    return NULL;
}

int main() {
    int nums[] = {2, 7, 11, 15};
    int target = 9;
    int returnSize;

    int* result = twoSum(nums, 4, target, &returnSize);

    if (returnSize == 2) {
        printf("[%d, %d]\n", result[0], result[1]);
    }

    return 0;
}
