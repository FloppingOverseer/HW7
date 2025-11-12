#include <stdio.h>
int main() {
int n;
int pos;
int arr[n];
printf("enter n integer: ");
scanf("%d", &n);
printf("enter %d integers:\n", n);
for (int i = 0; i < n; i++) {
scanf("%d", &arr[i]);
}
printf("enter position (0 to %d): ", n - 1);
scanf("%d", &pos);
if (pos < 0 || pos >= n) {
printf("invalid position.\n");
return 1;
}
for (int i = pos; i < n - 1; i++) {
arr[i] = arr[i + 1];
}
printf("updated array:\n");
for (int i = 0; i < n - 1; i++) {
printf("%d ", arr[i]);
}
printf("\n");
return 0;
}

