#include <stdio.h>

int main() {
  int numsSize;
  int target;
  int *returnSize;

  printf("Enter the Size of Array: ");
  scanf("%d", &numsSize);

  int nums[numsSize];

  printf("\n Elements of Array: \n");
  for (int i = 0; i < numsSize; i++) {
    scanf("%d", &nums[i]);
  }

  printf("Enter the Value of Target");
  scanf("%d", &target);

  int x = nums[0];
  int y = 0;

  int res[1];

  for (int i = 0; i < numsSize; i++) {
    for (int j = 0; j < numsSize; j++) {
      if (nums[i] + nums[j] == target) {
        res[0] = j;
        res[1] = i;
      }
    }
  }

  printf("%d\n", res[0]);
  printf("%d\n", res[1]);

  return 0;
}