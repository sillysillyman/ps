function map(arr: number[], fn: (n: number, i: number) => number): number[] {
  const mappedArr = [];
  for (let i = 0; i < arr.length; i++) {
    mappedArr.push(fn(arr[i], i));
  }
  return mappedArr;
}