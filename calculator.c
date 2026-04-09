#include <stdio.h>

void add(int a, int b) {
    int sum = a + b;
    printf("Sum: %d\n", sum);
}

int calculator() {
    add(5, 7);
    add(10, 15);
    // sub(10, 4);
    // div(20, 5);
    // mul(3, 6);
    return 0;
}

int main() {
    calculator();
    return 0;
}