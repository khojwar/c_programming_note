#include <stdio.h>

int add(int a, int b) {
    int sum = a + b;
    return sum;
}

// function
int main() {
    int a, b;

    // printf("Enter first numbers: ");
    // scanf("%d", &a);

    // printf("Enter second numbers: ");
    // scanf("%d", &b);

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("sum of two numbers is %d\n", add(a, b));
    return 0;
}






