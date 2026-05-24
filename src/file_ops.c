#include <stdio.h>
#include "student.h"

#define FILE_NAME "students.dat"

void save_student(Student s) {
    FILE *fp = fopen(FILE_NAME, "ab");

    if (fp == NULL) {
        printf("File error!\n");
        return;
    }

    fwrite(&s, sizeof(Student), 1, fp);

    fclose(fp);
}

int load_students(Student students[], int max) {
    FILE *fp = fopen(FILE_NAME, "rb");

    int count = 0;

    if (fp == NULL)
        return 0;

    while (count < max &&
           fread(&students[count], sizeof(Student), 1, fp) == 1) {

        count++;
    }

    fclose(fp);

    return count;
}
