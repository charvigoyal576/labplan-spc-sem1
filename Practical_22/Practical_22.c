#include <stdio.h>

int main(void)
{
    int n, i, j, marks[50], total = 0, max, min;
    float avg;
    int A[2][3], B[2][3], C[2][3];

     printf("Enter number of students: ");
     scanf("%d", &n);
     printf("Enter marks: ");
     for (i = 0; i < n; i++)
         scanf("%d", &marks[i]);

     max = min = marks[0];
     for (i = 0; i < n; i++) {
         total += marks[i];
         if (marks[i] > max) max = marks[i];
         if (marks[i] < min) min = marks[i];
     }
     avg = (float)total / n;
     printf("Total = %d, Average = %.2f\n", total, avg);
     printf("Highest = %d, Lowest = %d\n", max, min);

     /* 2D array: matrix addition */
     printf("\nEnter matrix A (2x3): ");
     for (i = 0; i < 2; i++)
         for (j = 0; j < 3; j++)
             scanf("%d", &A[i][j]);
     printf("Enter matrix B (2x3): ");
     for (i = 0; i < 2; i++)
         for (j = 0; j < 3; j++)
             scanf("%d", &B[i][j]);

     printf("Sum of A and B:\n");
     for (i = 0; i < 2; i++) {
         for (j = 0; j < 3; j++) {
             C[i][j] = A[i][j] + B[i][j];

            printf("%4d", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}
