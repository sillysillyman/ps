function findErrorNums(nums: number[]): number[] {
  const n = nums.length;
  const seen = new Uint8Array(n + 1);
  const duplicated = nums.find((num) => seen[num]++)!;
  const sum = nums.reduce((a, b) => a + b, 0);

  return [duplicated, (n * (n + 1)) / 2 - sum + duplicated];
}
