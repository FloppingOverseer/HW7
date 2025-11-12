#include <stdio.h>

int main() {
int n;
printf("enter n integers: ");
scanf("%d", &n);
int source[n];
int destination[n];
printf("enter %d integers:\n", n);
for (int i = 0; i < n; i++) {
scanf("%d", &source[i]);
}
for (int i = 0; i < n; i++) {
destination[i] = source[i];
}
printf("copied array elements:\n");
for (int i = 0; i < n; i++) {
printf("%d ", destination[i]);
}
printf("\n");
return 0;
}
