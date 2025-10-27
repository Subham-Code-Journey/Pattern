#include <stdio.h>
    /*
    * * * *
    *     *
    *     *
    * * * *
    */
void cube(int star) {
    switch(star) {
        case 1:
        printf("I didn't make any Cuboid by One Star\n");
        /*
        case 2:
        for (int i = 0; i < star; i++) {
            for (int i = 0; i < star; i++) {
                printf("* ");
            }
            printf("\n");
        }
        break;
        */
        default:
        for (int i = 0; i < star; i++) {
            printf("* ");
        }
        printf("\n");
        for (int i = 0; i < star - 2; i++) {
           printf("* ");
           for (int i = 0; i < star - 2; i++) {
               printf("  ");
           }
           printf("*\n"); 
        }
        
        for (int i = 0; i < star; i++) {
            printf("* ");
        }
        printf("\n");
        
        break;
    }
    return;
}

int main() {
    int index;
    printf("Enter the size of one side of Cudoid : ");
    scanf("%d", &index);
    cube(index);
    return 0;
}