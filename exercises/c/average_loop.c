#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
  float s = 0;
  int n = 0; // values read, the final 0 included
  float x;
  do {
    printf("Insert number\n");
    scanf("%f", &x);
    s += x;
    n += 1;
  } while (x != 0);

  if (n == 1) { // only the final 0 was read
    printf("No number inserted, avg = 0 \n");
  } else {
    n--; // the final 0 is not part of the average
    printf("Avg = %f\n", s / n);
  }

  return 0;
}
