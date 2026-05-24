#include <stdio.h>
#include "student.h"

void search_student() {
    Student students[100];
    int count, roll, found = 0;

    count = load_students(students, 100);

    printf("Enter roll number to search: ");
    scanf("%d", &roll);

    for (int i = 0; i < count; i++) {
        if (students[i].roll == roll) {
            printf("\nStudent Found\n");
            printf("Roll  : %d\n", students[i].roll);
            printf("Name  : %s\n", students[i].name);
            printf("Marks : %.2f\n", students[i].marks);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Student not found!\n");
    }
}
