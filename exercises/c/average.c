#include <stdio.h>

int main(int argc, char *argv[]) {
  float a, b, m;
  printf("Insert a\n");
  scanf("%f", &a);
  printf("Insert b\n");
  scanf("%f", &b);

  m = (a + b) / 2;

  printf("Average = %f\n", m);

  return 0;
}
