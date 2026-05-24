#include <stdio.h>
#include "student.h"

void clear_input() {
    int ch;

    while ((ch = getchar()) != '\n' && ch != EOF);
}
