#include <stdio.h>
int main(void) {
  int k = 1, sum = 0;
  int binary, digit;
  printf("10진수를 입력하세요 : ");
  scanf("%d", &digit);
  printf("입력된 10진수는 %d이고\n", digit);
  while (digit > 0) {
    binary = digit % 2;
    sum = sum + (binary * k);
    digit = digit / 2;
    k = k * 10;
  }
  printf("2진수로 변환하면 %d이다.", sum);
}