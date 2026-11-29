#include <stdio.h>

void printreverse(int n) {
  if (n == 0) {
    return;
  }
  printf("%d ", n);

  printreverse(n - 1);
}

int main() {
  int n;
  printf("Enter a Number : ");
  scanf("%d", &n);

  printreverse(n);

  return 0;
}
