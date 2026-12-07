#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks[3];
    float average;
};

int main(void)
{
    struct Student s[10];
    int n, i, j;
    float total;

      printf("Enter number of students: ");
      scanf("%d", &n);

      for (i = 0; i < n; i++) {
          printf("Enter roll no, name and 3 marks of student %d: ", i +
1);
          scanf("%d %29s", &s[i].roll, s[i].name);
          total = 0;
          for (j = 0; j < 3; j++) {
              scanf("%f", &s[i].marks[j]);
              total += s[i].marks[j];
          }
          s[i].average = total / 3;
      }

    printf("\n%-6s %-10s %6s %6s %6s %8s\n",
           "Roll", "Name", "M1", "M2", "M3", "Average");
    for (i = 0; i < n; i++)
        printf("%-6d %-10s %6.1f %6.1f %6.1f %8.2f\n", s[i].roll,
s[i].name,
               s[i].marks[0], s[i].marks[1], s[i].marks[2],
s[i].average);
    return 0;

}
