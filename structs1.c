#include <stdio.h>

struct Student {
char name[50];
int roll_number;
float marks;
};
int main() {
int n;
printf("enter n students: ");
scanf("%d", &n);
struct Student students[n];
for (int i = 0; i < n; i++) {
printf("\nstudent %d:\n", i + 1);
printf("name: ");
scanf(" %[^\n]", students[i].name);
printf("roll number: ");
scanf("%d", &students[i].roll_number);
printf("Marks: ");
scanf("%f", &students[i].marks);
}
printf("\n details \n");
for (int i = 0; i < n; i++) {
printf("student %d: name = %s, roll = %d, marks = %.2f\n",
   i + 1, students[i].name, students[i].roll_number, students[i].marks);
}

return 0;
}
