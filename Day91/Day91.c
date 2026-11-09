/*
Q141: Define a structure Student with name, roll_no, and marks, then read and print one student's data.
*/
#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    int marks;
};

int main()
{
    struct Student s;

    printf("Enter Name: ");
    scanf("%49s", s.name);

    printf("Enter Roll Number: ");
    scanf("%d", &s.roll_no);

    printf("Enter Marks: ");
    scanf("%d", &s.marks);

    printf("\nName: %s | Roll: %d | Marks: %d",
           s.name, s.roll_no, s.marks);

    return 0;
}

