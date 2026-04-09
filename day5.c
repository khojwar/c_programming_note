/**
 * 1. structure and union
 * 2. file handling
 * 3. project (Student Record System)
 */

#include <stdio.h>
#include <string.h>

// row represent
struct Student {
    char name[50];
    int age;
    int marks;
};

int main() {
    struct Student s1, s2;

    strcpy(s1.name, "Alice");
    s1.age = 20;
    s1.marks = 85;

    strcpy(s2.name, "Bob");
    s2.age = 22;
    s2.marks = 90;

    printf("%s - %d\n", s1.name, s1.marks);
    printf("%s - %d\n", s2.name, s2.marks);


    

    return 0; 
}








