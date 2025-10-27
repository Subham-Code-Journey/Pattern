#include <stdio.h>

/*

15 14 13 12 11 10 9 8 7 6 5 4 3 2 1
 14             2
   13         3
     12     4
       11 5
        10
       9 6
     8     7
   7         8
 6             9

*/

/*

15 14 13 12 11 
7 8 9 10
6 5 4
2 3
1

*/

/*int main() {
    int pattern_height = 5;
    int total_numbers = pattern_height * (pattern_height + 1) / 2;
    int current_number = total_numbers;
    int i, j, space;
    // printf("current no. : %d\n", current_number);
    // Upper half
    for(i = 1; i <= pattern_height; i++) {
        if (i % 2 == 0) {
            for(j = pattern_height; j >= i-1; j--)
                printf("%d ", current_number--);
        }
        if (i % 2 != 0) {
            for(j = pattern_height; j >= i-1; j--)
                printf("%d ", current_number--);
        }
        // else {
            // int temp = current_number - i + 1;
            // for(j = pattern_height; j >= i; j--) {
            //     printf("%d ", temp++);
            //     current_number--;
        // }
        printf("\n");
    }

    return 0;
}*/

#include <stdio.h>

int main() {
    int n = 5; // Number of rows
    int num = n * (n + 1) / 2; // Start from the largest number

    for(int i = n; i >= 1; i--) {
        if((n - i) % 2 == 0) { // Even row (from top) → decreasing
            int temp = num;
            for(int j = 0; j < i; j++) {
                printf("%d ", temp--);
            }
            // num -= i;
        } else { // Odd row → increasing
            int start = num - i + 1;
            for(int j = 0; j < i; j++) {
                printf("%d ", start++);
            }
        }
        num -= i;
        printf("\n");
    }

    return 0;
}
