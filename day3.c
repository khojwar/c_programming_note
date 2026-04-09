// recursive function
// array
// string

#include <stdio.h>

// recursive function to print 1 to n
// void natural_num(int n) {
//     // base case
//     if(n == 0) return;

//     // recursive call
//     natural_num(n-1);

//     // print after recursion
//     printf("%d ", n);
// }

int fact(int n) {
    // base case
    if(n == 0) return 1;

    // recursive call
    return n * fact(n-1);
}

int main() {
    // natural_num(10);
    printf("%d", fact(5));
    return 0;
}
