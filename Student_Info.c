#include <stdio.h>

// Creating structure student
struct student {
    char name[50];
    int roll;
    float marks;
};

int main() {
    // Declaring structure variable
    struct student s;

    // Taking input from user
    printf("Enter student name: ");
    scanf("%s", s.name);

    printf("Enter roll number: ");
    scanf("%d", &s.roll);

    printf("Enter marks: ");
    scanf("%f", &s.marks);

    // Displaying student information
    printf("\nStudent Information:\n");
    printf("Name  : %s\n", s.name);
    printf("Roll  : %d\n", s.roll);
    printf("Marks : %.2f\n", s.marks);

    return 0;
}
