#include <stdio.h>

 int sum(int num) {
 if (num == 0) 
 return 0;
 else
  return num + sum(num - 1);
  }
 
 int main() {
 int num = 3;
 printf("Sum of numbers from 1 to %d is %d\n", num, sum(num));
 return 0;
 }
