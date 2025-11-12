#include <stdio.h>

int main() {
int n;
int pos;
printf("enter n integer: ");
scanf("%d", &n);
int arr[n];
printf("enter %d integers:\n", n);
for (int i = 0; i < n; i++) {
scanf("%d", &arr[i]);
}
printf("enter position (0 to %d): ", n - 1);
scanf("%d", &pos);
int newarr[n - 1];
for (int i = 0, j = 0; i < n; i++) {
if (i != pos) {
newarr[j++] = arr[i];
}
}
printf("updated array:\n");
for (int i = 0; i < n - 1; i++) {
printf("%d ", newarr[i]);
}
printf("\n");
return 0;
}
