#include <stdio.h>

typedef struct {
float x;
float y;
float z;
} Vector;
Vector addVectors(Vector a, Vector b) {
Vector result;
result.x = a.x + b.x;
result.y = a.y + b.y;
result.z = a.z + b.z;
return result;
}
int main() {
Vector v1 = {1.0, 2.0, 3.0};
Vector v2 = {4.0, 5.0, 6.0};
Vector sum = addVectors(v1, v2);
printf("Sum: (%.2f, %.2f, %.2f)\n", sum.x, sum.y, sum.z);
return 0;
}
