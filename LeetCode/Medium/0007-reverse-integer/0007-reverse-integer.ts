function reverse(x: number): number {
  const INT_MAX = 2 ** 31 - 1;
  const INT_MIN = -(2 ** 31);
  let reversed = 0;
  while (x) {
    if (reversed > INT_MAX / 10 || reversed < INT_MIN / 10) return 0;
    reversed = reversed * 10 + (x % 10);
    x = Math.trunc(x / 10);
  }
  return reversed;
}