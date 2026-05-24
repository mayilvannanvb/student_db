#ifndef STUDENT_H
#define STUDENT_H

typedef struct {
    int roll;
    char name[50];
    float marks;
} Student;

void add_student();
void search_student();
void display_students();

void save_student(Student s);
int load_students(Student students[], int max);
void clear_input();

#endif
