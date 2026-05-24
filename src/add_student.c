#include <stdio.h>
#include "student.h"

void add_student() {
    Student s;

    printf("Enter roll number: ");
    scanf("%d", &s.roll);
    clear_input();

    printf("Enter name: ");
    scanf("%49[^\n]", s.name);

    printf("Enter marks: ");
    scanf("%f", &s.marks);

    save_student(s);

    printf("Student added successfully!\n");
}
