#include <stdio.h>

typedef int Integer;
int main() {
Integer a = 16;
Integer b = 4;
Integer sum = a + b;
Integer diff = a - b;
Integer prod = a * b;
Integer quot = a / b;
printf("sum: %d\n", sum);
printf("difference: %d\n", diff);
printf("product: %d\n", prod);
printf("quotient: %d\n", quot);
return 0;
}
