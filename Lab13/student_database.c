#include <stdio.h>
#include <string.h>
struct student_information {
    int roll;
    char name[25];
    char gender;
    float marks;
};

void input(struct student_information s[], int n);
void output(struct student_information s[], int n);
int main() {
    struct student_information s[100];
    int n;

    printf("Enter the number of students:\n");
    scanf("%d", &n);
    getchar();
    input(s, n);
    output(s, n);
    return 0;
}

void input(struct student_information s[], int n) {
    for (int i = 0; i < n; i++) {
        printf("\nEnter student-%d data:\n", i + 1);

        printf("Enter the Roll Number:\n");
        scanf("%d", &s[i].roll);
        getchar();
        printf("Enter the Name of student:\n");
        gets(s[i].name); 
        printf("Enter the Gender (M/F):\n");
        scanf("%c", &s[i].gender);
        getchar(); 

        printf("Enter the Marks:\n");
        scanf("%f", &s[i].marks);
        getchar(); 
    }
}

void output(struct student_information s[], int n) {
    printf("\n\nStudent details are:\n");
    printf("SL.No\tRoll\tName\t\t\tGender\tMarks\n");
    printf("====================================================\n");

    for (int i = 0; i < n; i++) {
        printf("%d\t%d\t%s\t%c\t%.2f\n", i + 1, s[i].roll, s[i].name, s[i].gender, s[i].marks);
    }
}
