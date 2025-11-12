#include <stdio.h>

int main() {
int n;
int arr[n];
int even[n];
int odd[n];
int evenCount = 0;
int oddCount = 0;
printf("enter n integers: ");
scanf("%d", &n);
printf("enter %d integers:\n", n);
for (int i = 0; i < n; i++) {
scanf("%d", &arr[i]);
if (arr[i] % 2 == 0) {
even[evenCount++] = arr[i];
} else {
odd[oddCount++] = arr[i];
}
}
printf("even numbers:\n");
for (int i = 0; i < evenCount; i++) {
printf("%d ", even[i]);
}
printf("\n");
printf("od numbers:\n");
for (int i = 0; i < oddCount; i++) {
printf("%d ", odd[i]);
}
printf("\n");
return 0;
}
