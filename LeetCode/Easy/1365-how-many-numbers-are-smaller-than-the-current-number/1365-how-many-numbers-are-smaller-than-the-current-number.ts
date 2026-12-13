function smallerNumbersThanCurrent(nums: number[]): number[] {
  const less = new Uint16Array(102);
  for (const num of nums) less[num + 1]++;
  for (let i = 1; i <= 101; i++) less[i] += less[i - 1];
  return nums.map((num) => less[num]);
}