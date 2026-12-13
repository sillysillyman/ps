function findMaxConsecutiveOnes(nums: number[]): number {
  let count = 0;
  let maxCount = 0;
  for (const current of nums) {
    if (!current) count = 0;
    else {
      count++;
      maxCount = Math.max(maxCount, count);
    }
  }
  return maxCount;
}
