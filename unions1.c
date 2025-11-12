#include <stdio.h>

union Data {
int i;
float f;
char c;
};
int main() {
int input;
union Data d;
printf("do you want to input an integer, a float, or a char? options (1-3)");
scanf("%d", &input);
switch (input) {
case 1: scanf("%d", &d.i); printf("integer: %d\n", d.i); break;
case 2: scanf("%f", &d.f); printf("float: %.2f\n", d.f); break;
case 3: scanf(" %c", &d.c); printf("char: %c\n", d.c); break;
}
return 0;
}
