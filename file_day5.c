// write file 

#include <stdio.h>
#include <stdlib.h>

int main() {
    // FILE *fp;
    // fp = fopen("file_day5.txt", "w");

    // if (fp == NULL) {
    //     printf("Error opening file!\n");
    //     return 1;
    // }

    // fprintf(fp, "update, this is a test file.\n");
    // fprintf(fp, "This file is created using C programming language.\n");
    // fprintf(fp, "This is the third line in the file.\n");

    // fclose(fp);


    // read file 
    FILE *fp;
    char buffer[100];

    fp = fopen("file_day5.txt", "r");

    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Read and print each line of the file
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {         // syntax: fgets(buffer, size, file_pointer)
        printf("%s", buffer);
    }

    fclose(fp);
    return 0;
}



