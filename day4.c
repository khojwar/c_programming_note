#include <stdio.h>

int main() {

    // int marks[5];

    // marks[0] = 1;
    // marks[1] = 4;
    // marks[2] = 40;
    // marks[3] = 7;
    // marks[4] = 45;

    // scanf("%d", &marks[0]);
    // scanf("%d", &marks[1]);
    // scanf("%d", &marks[2]);
    // scanf("%d", &marks[3]);
    // scanf("%d", &marks[4]);

    // printf("Enter 5 marks: ");
    // for (int i=0; i<5; i++) {
    //     scanf("%d", &marks[i]);
    // }

    // printf("array is: ");
    // for (int i=0; i<5; i++) {
    //     printf("%d\t", marks[i]);
    // }


    // multidimensional array

    int matrix[2][3] = {
            {1, 2, 3}, 
            {4, 5, 6}
        };

    // int matrix[2][3];

    // matrix[0][0] = 1;
    // matrix[0][1] = 2;
    // matrix[0][2] = 3;

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d\t", matrix[i][j]);           // 00 01 02 10, 11, 12
        }
        printf("\n");
    }
    

    // printf("%d", matrix[0][2] );


    return 0;
}