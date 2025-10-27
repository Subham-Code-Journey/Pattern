#include <stdio.h>
// past code
/* 7
   *
  ***
 *****
*******
*/
// new fresh code
/* 5
    *
   * *
  * * *
 * * * *
* * * * *
*/

int triangle(int index) {
    printf("\n");
    for (int i = 1; i <= index; i++) {
        for (int k = 0; k < index - i; k++) {
            printf(" ");
        }
        for (int j = 0; j < i; j++) {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}
/* 
*******
 *****
  ***
   *
*/
/*
int RevurceStarPattan(int rows) {
    int remender = rows % 2;
    if (remender==0) {
        rows++;
    }
    int x = 0;
    for (int i = 0; i <= rows; i+=2) {
        for (int k = 0; k < x; k++) {
            printf(" ");
        }
        for (int j = 0; j < rows-i; j++) {
            printf("*");
        }
        printf("\n");
        x++;
    }
    printf("\n");
    return 0;
}
*/
int main() {
    int input;
    printf("Enter the size of Triangle");
    scanf("%d", &input);
    triangle(input);
    /*int rows, index;
  printf("you gate Star Patten to use [1] or reverce Star pattan so use [2] or you get the two pattan so [3] - [1/2/3] : ");
  repeat:
  scanf("%d", &index);
  printf("\n");
  switch(index){
    case 1:
        printf("Enter the Star Patten number : ");
        scanf("%d", &rows);
      
        printf("\n%d", StarPattan(rows));
          printf("%d is Your entering value\n\n", rows);
    break;
    case 2:
        printf("\nEnter the RevurceStar Patten number : ");
        scanf("%d", &rows);
        printf("\n");
        printf("%d", RevurceStarPattan(rows));
        printf("%d is Your entering value\n\n", rows);
    break;
    case 3:
        printf("\nEnter the Star Patten number : ");
        scanf("%d", &rows);
      
        printf("\n%d", StarPattan(rows));
          printf("%d is Your entering value\n\n", rows);
          
          printf("%d", RevurceStarPattan(rows));
        printf("%d is Your entering value\n\n", rows);
    break;
    default:
        printf("your input is wrong : ");
        goto repeat;
        break;
  }
  */
  return 0;
}