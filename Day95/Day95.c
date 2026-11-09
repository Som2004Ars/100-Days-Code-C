/*
Q145: Return a structure containing top student's details from a function.
*/
#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    int marks;
};

// Function to find and return top student
struct Student findTopper(struct Student s[], int n)
{
    int i, max = 0;

    for (i = 1; i < n; i++)
    {
        if (s[i].marks > s[max].marks)
        {
            max = i;
        }
    }

    return s[max];
}

int main()
{
    struct Student s[3], topper;
    int i;

    // Read student details
    for (i = 0; i < 3; i++)
    {
        printf("Enter name, roll and marks of student %d:\n", i + 1);
        scanf("%49s %d %d", s[i].name, &s[i].roll, &s[i].marks);
    }

    // Get topper details
    topper = findTopper(s, 3);

    // Display topper
    printf("\nTop Student: %s | Roll: %d | Marks: %d",
           topper.name, topper.roll, topper.marks);

    return 0;
}
