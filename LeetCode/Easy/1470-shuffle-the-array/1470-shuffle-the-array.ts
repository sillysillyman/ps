function shuffle(nums: number[], n: number): number[] {
  return nums.slice(0, n).flatMap((num, i) => [num, nums[n + i]]);
}
