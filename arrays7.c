#include <stdio.h>

int main() {
int x;
int y;
printf("enter x size for both (x * n): ");
scanf("%d", &x);
printf("enter y size for both (n * y): ");
scanf("%d", &y);
int A[x][y], B[x][y], C[x][y];
printf("enter integers of matrix A (%d x %d):\n", x, y);
for (int i = 0; i < x; i++) {
for (int j = 0; j < y; j++) {
scanf("%d", &A[i][j]);
}
}
printf("enter integers of matrix B (%d x %d):\n", x, y);
for (int i = 0; i < x; i++) {
for (int j = 0; j < y; j++) {
scanf("%d", &B[i][j]);
}
}
for (int i = 0; i < x; i++) {
for (int j = 0; j < y; j++) {
C[i][j] = A[i][j]*B[i][j];
}
}
printf("result:\n");
for (int i = 0; i < x; i++) {
for (int j = 0; j < y; j++) {
printf("%d ", C[i][j]);
}
printf("\n");
}

return 0;
}
