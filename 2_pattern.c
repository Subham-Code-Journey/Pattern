/*

*
  *
    *
      *
        *
      *
    *
  *
* 

*/

/*

        *
      *
    *
  *
*
  *
    *
      *
        * 

*/

/*

        *
      * * *
    * * * * *
  * * * * * * *
* * * * * * * * *
  * * * * * * *
    * * * * *
      * * *
        * 

      * 
    * * * 
  * * * * *  
    * * * 
      * 

      * 
    *   * 
  *       *  
    *   * 
      * 
*/

/*

        *
      *   *
    *       *
  *           *
*               *
  *           *
    *       *
      *   *
        * 

*/

/*
S T U D Y D U T S

        Y
      D   D
    U       U
  T           T
S T U D Y D U T S
  T           T
    U       U
      D   D
        Y 

*/

/* 90 degrees rotated

S T U D Y D U T S

        S
      T T T
    U   U   U
  D     D     D
Y       Y       Y
  D     D     D
    U   U   U
      T T T
        S 

2 [len(str)-i] str[c] -> i=1 & n=1/2 & c = 0          i=1 & n=(i-1) & c=i
2 [len(str)-i] str[c] (2n+1) str[c] (2n+1) str[c] --> i=1 & n=0 & c=1
2 [len(str)-i] str[c] (2n+1) str[c] (2n+1) str[c] --> i=2 & n=1
.
2 [len(str)-i] str[c] (2n+1) str[c] (2n+1) str[c] --> i=4 & n=2
.
2 [len(str)-i] str[c] (2n+1) str[c] (2n+1) str[c] --> i=2 & n=0
2 [len(str)-i] str[c] -> i=1 & n=0

        1
      2 2 2
    3   3   3
  4     4     4
5       5       5
  4     4     4
    3   3   3
      2 2 2
        1

        1
      2 2 2
    3 3 3
  4 4 4
5 5 5
  4 4 4
    3 3 3
      2 2 2
        1

*/

#include <stdio.h>
#include <string.h>

/*

        1
      2 2 2
    3   3   3
  4     4     4
5       5       5
  4     4     4
    3   3   3
      2 2 2
        1

*/
/*
int main() {
    char str[] = "12345";
    int len = strlen(str);

    // Upper half
    for (int i = 0; i < (len); i++) {
        for (int j = 1; j < len - i; j++)
            printf("  ");

        for(int k = 0; k < 2 * i + 1; k++) {
            if (k % 2 == 0)
                printf("%c", str[i]);
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}*/


/*
#include <stdio.h>

int main() {
    int n = 5; // height of half diamond
    int i, j, space;

    // Upper half
    for(i = 1; i <= n; i++) {
        for(space = i; space < n; space++)
            printf("  "); // leading spaces
        
        for(j = 1; j <= (2 * i - 1); j++) {
            if (j == 1 || j == (2 * i - 1) || i == 2)
                printf("%d ", i);
            else
                printf("  ");
        }
        printf("\n");
    }

    // Lower half
    for(i = n - 1; i >= 1; i--) {
        for(space = n; space > i; space--)
            printf("  "); // leading spaces
        
        for(j = 1; j <= (2 * i - 1); j++) {
            if (j == 1 || j == (2 * i - 1) || i == 2)
                printf("%d ", i);
            else
                printf("  ");
        }
        printf("\n");
    }

    return 0;
}
*/

#include <stdio.h>

int main() {
  int n = 5; // height of half diamond
  int i, j, space;
  char ch;

  // Upper half
  for(i = 1; i <= n; i++) {
    ch = 'A' + i - 1; // set character for the row

    for(space = i; space < n; space++)
      printf("  "); // leading spaces
        
    for(j = 1; j <= (2 * i - 1); j++) {
      if (j == 1 || j == (2 * i - 1) || i == 2)
        printf("%c ", ch);
      else
        printf("  ");
    }
    printf("\n");
  }

    // Lower half
    for(i = n - 1; i >= 1; i--) {
      ch = 'A' + i - 1;

      for(space = n; space > i; space--)
        printf("  "); // leading spaces
        
      for(j = 1; j <= (2 * i - 1); j++) {
        if (j == 1 || j == (2 * i - 1) || i == 2)
          printf("%c ", ch);
        else
          printf("  ");
      }
      printf("\n");
    }

    return 0;
}
