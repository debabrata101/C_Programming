#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    struct Student students[10];
    struct Student *ptr = students;

    printf("Enter details for 10 students:\n");

    for(int i = 0; i < 10; i++) {
        printf("Student %d:\n", i + 1);
        printf("Roll: ");
        scanf("%d", &(ptr + i)->roll);
        printf("Name: ");
        scanf(" %[^\n]", (ptr + i)->name);
        printf("Marks: ");
        scanf("%f", &(ptr + i)->marks);
    }

    printf("\nDisplaying student records:\n");
    for(int i = 0; i < 10; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Roll: %d\n", (ptr + i)->roll);
        printf("Name: %s\n", (ptr + i)->name);
        printf("Marks: %.2f\n", (ptr + i)->marks);
    }

    return 0;
}
