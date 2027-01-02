#include <stdio.h>
struct Date { int day, month, year; };
struct Student { char name[50]; int roll; struct Date dob; };
int main() {
    struct Student s = {"Aarav", 101, {15, 8, 2004}};
    printf("Name: %s\nRoll: %d\nDOB: %02d/%02d/%d\n", s.name, s.roll, s.dob.day, s.dob.month, s.dob.year);
    return 0;
}
