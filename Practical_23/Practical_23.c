#include <stdio.h>

int main(void)
{
    int n, i, j, count, arr[50], visited[50] = {0};

     printf("Enter size of array: ");
     scanf("%d", &n);
     printf("Enter %d elements: ", n);
     for (i = 0; i < n; i++)
         scanf("%d", &arr[i]);

     printf("Duplicate elements:\n");
     for (i = 0; i < n; i++) {
         if (visited[i])
             continue;                      /* already counted */
         count = 1;
         for (j = i + 1; j < n; j++) {
             if (arr[i] == arr[j]) {
                 count++;
                 visited[j] = 1;            /* mark repeated element */
             }
         }
         if (count > 1)
             printf("%d appears %d times\n", arr[i], count);
     }
     return 0;
}
