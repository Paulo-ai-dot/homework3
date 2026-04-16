#include <stdio.h>

int main(void) {
    int i, j;

    const int ROW = 3;
    const int COL = 4;

    int arr[ROW][COL] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };
    //using index notation
   printf("Using index notation:\n");
    // Loop through rows
    for (i = 0; i < 3; i++) {
        // Loop through columns
        for (j = 0; j < 4; j++) {
            // Access element using arr[i][j]
            printf("%4d", arr[i][j]);
        }
        printf("\n");
    }

    // Printing using pointer notation
    printf("Using pointer notation:\n");
    for(i = 0; i < ROW; i++) {
        for(j = 0; j < COL; j++) {
            printf("%4d", *(*(arr + i) + j));
        }
        printf("\n");
    }

    return 0;
}