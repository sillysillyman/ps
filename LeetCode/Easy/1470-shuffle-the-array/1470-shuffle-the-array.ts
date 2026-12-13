function shuffle(nums: number[], n: number): number[] {
  const shuffled: number[] = [];
  for (let i = 0; i < n; i++) {
    shuffled.push(nums[i]);
    shuffled.push(nums[n + i]);
  }
  return shuffled;
}
