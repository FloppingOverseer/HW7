#include <stdio.h>
enum Day { Monday, Tuesday, Wednesday, Thursday, Friday, Saturday, Sunday };
int main() {
int input;
printf("Enter a number (0 for Monday to 6 for Sunday): ");
scanf("%d", &input);
if (input < Monday || input > Sunday) {
printf("bad input \n");
return 1;
}
switch (input) {
case Monday:printf("Monday\n"); break;
case Tuesday:   printf("Tuesday\n"); break;
case Wednesday: printf("Wednesday\n"); break;
case Thursday:  printf("Thursday\n"); break;
case Friday:printf("Friday\n"); break;
case Saturday:  printf("Saturday\n"); break;
case Sunday:printf("Sunday\n"); break;
}
return 0;
}
