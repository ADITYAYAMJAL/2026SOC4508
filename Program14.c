#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks[3];
};

int main(void) {
    struct Student s;
    float total = 0.0f, average;
    int i;

    printf("Enter roll number: ");
    scanf("%d", &s.rollNo);

    printf("Enter student name (without spaces): ");
    scanf("%49s", s.name);

    printf("Enter marks in 3 subjects:\n");
    for (i = 0; i < 3; i++) {
        scanf("%f", &s.marks[i]);
        total += s.marks[i];
    }

    average = total / 3.0f;

    printf("\nStudent Details\n");
    printf("Roll Number: %d\n", s.rollNo);
    printf("Name: %s\n", s.name);
    for (i = 0; i < 3; i++)
        printf("Subject %d Marks: %.2f\n", i + 1, s.marks[i]);

    printf("Total Marks: %.2f\n", total);
    printf("Average Marks: %.2f\n", average);

    return 0;
}
