#include <stdio.h>

/*

1 0 1 0 1
0 1 0 1
1 0 1
0 1
1


7 8 4 9 1
8 4 9 1 
4 9 1
9 1
1

15 14 13 12 11 
07 08 09 10 
06 05 04 
02 03 
01 

15 14 13 12 11 
7   8  9 10 
6   5  4 
2   3 
1 

*    *    *   *  *  *
*    *    *   *  *
*    *    *   * 
*    *    *
*    *
*
        
    


*/




int main() {
    int n = 5; // Number of rows
    
    for (int i = 1; i <= n; i++)
    {
        if(i % 2 == 0) 
            printf("1 ");
        else 
            printf("0 ");
    }
    
    return 0;
}
