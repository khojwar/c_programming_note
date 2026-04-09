#include <stdio.h>

int main() {

    int marks[2][3] = {
        {90, 80, 70}, // row 1
        {60, 50, 70}// row 2
    };

    printf("%d\n", marks[1][2]); // output: 70
    // marks[3] = 600;

    // sizeof operator
    // printf("%d\n", sizeof(marks));

    int size = sizeof(marks) / sizeof(marks[0]);  // 20/4 = 5
    // printf("%d\n", size);
    
    for (int i = 0; i < size; i++) {
        printf("%d ", marks[i]);
    }

    return 0;
}