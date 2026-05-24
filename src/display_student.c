#include <stdio.h>
#include "student.h"

void display_students() {
    Student students[100];

    int count;

    count = load_students(students, 100);

    if (count == 0) {
        printf("No student records found.\n");
        return;
    }

    printf("\nAll Student Records\n");
    printf("-----------------------------\n");

    for (int i = 0; i < count; i++) {

        printf("Roll  : %d\n", students[i].roll);
        printf("Name  : %s\n", students[i].name);
        printf("Marks : %.2f\n", students[i].marks);

        printf("-----------------------------\n");
    }
}
