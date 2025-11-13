#include <stdio.h>
#include <math.h>

struct Point {
float x;
float y;
};
float distance(struct Point a, struct Point b) {
float dx = b.x - a.x;
float dy = b.y - a.y;
return sqrt(dx * dx + dy * dy);
}
int main() {
struct Point p1 = {6.0, 7.0};
struct Point p2 = {4.0, 2.0};
float d = distance(p1, p2);
printf("distance: %.2f\n", d);
return 0;
}
