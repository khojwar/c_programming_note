// string 

#include <stdio.h>
#include <string.h>

int main() {
    // method 1
    // char names[20] = "bitm";

    // method 2
    // char names[20] = {'b', 'i', 't', 'm', '\0'};

    // names[0] = 'B';    // allowed because names is an array and we can modify its elements

    // printf("%s", names);


    // method 3
    // char *names = "bitm";

    // names[0] = 'B';      // not allowed because string literals are stored in read-only memory

    // printf("%s", names);

    // ------------------------------------
    char names[20];    
    // scanf("%s", names); 

    // alternative 
    fgets(names, sizeof(names), stdin);  
    
    // printf("%s", names);

    // function of string.h library
    // strlen() - returns the length of a string
    // strcmp() - compares two strings
    // strcpy() - copies one string to another

    printf("%d", strlen(names));   




    return 0;
}