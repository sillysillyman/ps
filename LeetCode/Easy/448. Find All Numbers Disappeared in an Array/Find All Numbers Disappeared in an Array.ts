function findDisappearedNumbers(nums: number[]): number[] {
  const n = nums.length;
  const seen = new Uint8Array(n + 1);
  for (const num of nums) seen[num] = 1;
  return Array.from({ length: n }, (_, i) => i + 1).filter((i) => !seen[i]);
}
