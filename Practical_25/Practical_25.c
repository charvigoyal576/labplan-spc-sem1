#include <stdio.h>

int main(void)
{
    int rows, cols, i, j;
    int A[10][10], T[10][10];

     printf("Enter rows and columns: ");
     scanf("%d %d", &rows, &cols);
     printf("Enter matrix elements: ");
     for (i = 0; i < rows; i++)
         for (j = 0; j < cols; j++)
             scanf("%d", &A[i][j]);

     for (i = 0; i < rows; i++)
         for (j = 0; j < cols; j++)
             T[j][i] = A[i][j];                       /* swap row, column */

     printf("Original matrix:\n");
     for (i = 0; i < rows; i++) {
         for (j = 0; j < cols; j++)
             printf("%4d", A[i][j]);
         printf("\n");
     }
     printf("Transpose of the matrix:\n");
     for (i = 0; i < cols; i++) {
         for (j = 0; j < rows; j++)
             printf("%4d", T[i][j]);
         printf("\n");
     }
     return 0;
}
