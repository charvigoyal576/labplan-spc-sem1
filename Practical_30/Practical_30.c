#include <stdio.h>
#include <string.h>

void reverse(char s[])    /* strrev() is not standard C */
{
    int i, j = strlen(s) - 1;
    char t;
    for (i = 0; i < j; i++, j--) {
        t = s[i];
        s[i] = s[j];
        s[j] = t;
    }
}

int main(void)
{
    char s1[100], s2[100];
    int choice, r;

     printf("1.strlen 2.strcat 3.strcpy 4.strcmp 5.strrev 6.Exit\n");
     do {
          printf("\nEnter your choice: ");
          scanf("%d", &choice);
          switch (choice) {
          case 1:
              printf("Enter a string: ");
              scanf("%99s", s1);
              printf("Length = %zu\n", strlen(s1));
              break;
          case 2:
              printf("Enter first string: ");
              scanf("%49s", s1);
              printf("Enter second string: ");

          scanf("%49s", s2);
          strcat(s1, s2);
          printf("After strcat: %s\n", s1);
          break;
      case 3:
          printf("Enter a string: ");
          scanf("%99s", s1);
          strcpy(s2, s1);
          printf("Copied string: %s\n", s2);
          break;
      case 4:
          printf("Enter first string: ");
          scanf("%99s", s1);
          printf("Enter second string: ");
          scanf("%99s", s2);
          r = strcmp(s1, s2);
          if (r == 0)
               printf("Strings are equal\n");
          else if (r < 0)
               printf("%s comes before %s\n", s1, s2);
          else
               printf("%s comes after %s\n", s1, s2);
          break;
      case 5:
          printf("Enter a string: ");
          scanf("%99s", s1);
          reverse(s1);
          printf("Reversed string: %s\n", s1);
          break;
      case 6:
          printf("Exiting...\n");
          break;
      default:
          printf("Invalid choice\n");
      }
  } while (choice != 6);
  return 0;
}
