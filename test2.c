#include <stdio.h>
#include <stdlib.h>

int main() {
    // Pointer Initialization
    int *nums;

    // Allocate memory
    nums = malloc(8);

    // assigning value
    nums[0] = 6;
    nums[1] = 4;

    // Print value
    printf("%d, %d\n", nums[0], nums[1]);

    // Reallocation
    int *tmp = realloc(nums, 16);

    // Reassigning pointer
    nums = tmp;

    // Assigning new values to empty space
    nums[2] = 19;
    nums[3] = 3;

    // Print values
    printf("%d, %d, %d, %d", nums[0], nums[1], nums[2], nums[3]);

    free(nums);

    return 0;
}
