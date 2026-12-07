#include <stdio.h>

struct Employee {
    int   id;
    char name[30];              /* array within structure */
    char dept[15];              /* array within structure */
    float pay[3];               /* basic, HRA, DA */
    float total;
};

int main(void)
{
    struct Employee emp[5];           /* array of structure */
    int i, j;

     for (i = 0; i < 5; i++) {
         printf("Employee %d details: ",
                i + 1);
         scanf("%d %29s %14s", &emp[i].id, emp[i].name, emp[i].dept);
         emp[i].total = 0;
         for (j = 0; j < 3; j++) {
             scanf("%f", &emp[i].pay[j]);
             emp[i].total += emp[i].pay[j];
         }
     }

     printf("\n%-5s %-8s %-5s %7s %6s %6s %8s\n",
            "Id", "Name", "Dept", "Basic", "HRA", "DA", "Total");
     for (i = 0; i < 5; i++)
         printf("%-5d %-8s %-5s %7.0f %6.0f %6.0f %8.0f\n",
                emp[i].id, emp[i].name, emp[i].dept,
                emp[i].pay[0], emp[i].pay[1], emp[i].pay[2],
                emp[i].total);
     return 0;
}
