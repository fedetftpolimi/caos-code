#include <stdio.h>

int main(int argc, char *argv[]) {
  int n;
  printf("Insert a positive integer\n");
  scanf("%d", &n);
  if (n <= 0) {
    printf("Wrong number\n");
    return 1;
  }

  int accum = 0;
  int i = n;
  while (i > 0) {
    // acc += ... --> acc = acc + ...
    // i + i - 1 is the i-th odd number, computed with additions only
    accum = accum + i + i - 1;
    i--;
  }
  printf("The square of %d is %d\n", n, accum);
  return 0;
}

/*
 * Notes
 * - n^2 is the sum of the first n odd numbers: 1 + 3 + ... + (2n - 1). The
 *   loop adds them from the largest one, 2n - 1, down to 1.
 * - The loop counts i down to 0: n is copied into i first, so that n still
 *   holds the input when it is printed at the end.
 * - n is an int, not an unsigned: with %u a negative input such as -3 would
 *   be read as a huge positive number, and the check n <= 0 would not catch
 *   it. After a wrong input the program stops, returning 1 to signal the
 *   error.
 */
