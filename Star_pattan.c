#include <stdio.h>

int StarPattan(int rows){
    
    for (int i = 0; i <= rows; i++) {
        for (int j = 0; j < i; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
int RevurceStarPattan(int rows){
    for (int i = 0; i <= rows; i++) {
        for (int j = 0; j < rows-i; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}

int main(){
  int rows, index;
  printf("you gate Star Patten to use [1] or reverce Star pattan so use [2] or you get the two pattan so [3] - [1/2/3] : ");
  repeat:
  scanf("%d", &index);
  switch(index){
    case 1:
        printf("Enter the Star Patten number : ");
        scanf("%d", &rows);
      
        printf("\n%d", StarPattan(rows));
          printf("Your entering value is : %d\n\n", rows);
    break;
    case 2:
        printf("Enter the Star Patten number : ");
        scanf("%d", &rows);
        printf("\n");
        printf("%d", RevurceStarPattan(rows));
        printf("Your entering value is : %d\n\n", rows);
    break;
    case 3:
        printf("Enter the Star Patten number : ");
        scanf("%d", &rows);
      
        printf("\n%d", StarPattan(rows));
          printf("Your entering value is : %d\n\n", rows);
          printf("%d", RevurceStarPattan(rows));
        printf("Your entering value is : %d\n\n", rows);
    break;
    default:
        printf("your input is wrong : ");
        goto repeat;
        break;
  }
  return 0;
}