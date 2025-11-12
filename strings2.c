#include <stdio.h>

int mystrlen(const char *str) {
int length = 0;
while (str[length] != '\0') {
length++;
}
return length;
}
int main() {
char str[100];
printf("enter string: ");
scanf("%s", str);
int len = mystrlen(str);
printf("string length: %d\n", len);
return 0;
}
