#include <stdio.h>

int max(int a, int b, int c) {
  int m = a;
  if (b > m) m = b;
  if (c > m) m = c;
  return m;
}

int min(int a, int b, int c) {
  int m = a;
  if (b < m) m = b;
  if (c < m) m = c;
  return m;
}

int main(int argc, char *argv[]) {
  int a, b, c;
  printf("Insert three integers: ");
  scanf("%d %d %d", &a, &b, &c);
  printf("Max = %d\n", max(a, b, c));
  printf("Min = %d\n", min(a, b, c));
  return 0;
}

/*
 * Notes
 * - Each function starts from the first number and replaces it with each of
 *   the other two that beats it: no need to compare all the pairs.
 * - Two functions because a function returns a single value. Both are
 *   defined before main, so the compiler knows them when main calls them.
 * - scanf("%d %d %d", ...) accepts the three numbers on one line or on
 *   separate lines: the spaces in the format skip any whitespace.
 * - max_min.c and max_min_functions.c solve the same problem for an array of
 *   numbers.
 */
