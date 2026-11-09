/*
Q144: Write a function that accepts a structure as parameter and prints its members.
*/
#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    int marks;
};

// Function to display student details
void display(struct Student s)
{
    printf("Name: %s | Roll: %d | Marks: %d",
           s.name, s.roll, s.marks);
}

int main()
{
    struct Student s;

    printf("Enter student name: ");
    scanf("%49s", s.name);

    printf("Enter roll number: ");
    scanf("%d", &s.roll);

    printf("Enter marks: ");
    scanf("%d", &s.marks);

    display(s);

    return 0;
}
