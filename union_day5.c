/**
 * 1. structure and union
 * 2. file handling
 * 3. project (Student Record System)
 */

#include <stdio.h>
#include <string.h>

// row represent
union Student {
    char name[50];
    int age;
    int marks;
};

int main() {
    union Student s1, s2;

    strcpy(s1.name, "Alice");
    s1.age = 20;
    // s1.marks = 85;

    printf("%s", s1.name);
    // printf("%d", s1.age);


    

    return 0; 
}








