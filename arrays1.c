#include <stdio.h>

int main() {
int n;
printf("enter n integers: ");
scanf("%d", &n);
int arr[n];
printf("enter %d integers:\n", n);
for (int i = 0; i < n; i++) {
scanf("%d", &arr[i]);
printf("succesfully entered %d\n", arr[i]);
}
printf("normal order:\n");
for (int i = 0; i < n; i++) {
printf("%d ", arr[i]);
}
printf("\n");
printf("reverse order:\n");
for (int i = n - 1; i >= 0; i--) {
printf("%d ", arr[i]);
}
printf("\n");
return 0;
}
