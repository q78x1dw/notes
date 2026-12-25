#include <stdio.h>

int main() {
  unsigned long long sum = 0;
  unsigned int i = 1;

  do {
    sum = sum + i;
    i = i + 1;
  } while (i <= 2000000000);

  printf("sum = %llu\n", sum);
  return 0;
}

