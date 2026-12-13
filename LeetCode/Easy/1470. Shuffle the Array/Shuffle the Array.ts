function shuffle(nums: number[], n: number): number[] {
  const shuffled = new Array(2 * n);
  for (let i = 0; i < n; i++) {
    shuffled[2 * i] = nums[i];
    shuffled[2 * i + 1] = nums[n + i];
  }
  return shuffled;
}
