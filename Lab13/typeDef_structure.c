#include <stdio.h>
#include <string.h>
typedef struct {
    int id;
    char name[20];
    float salary;
} Employee;

int main() {
    Employee e1;
    e1.id = 101;
    strcpy(e1.name, "debabrata");
    e1.salary = 55000.50;
    printf("Employee Details:\n");
    printf("ID: %d\n", e1.id);
    printf("Name: %s\n", e1.name);
    printf("Salary: %.2f\n", e1.salary);

    return 0;
}
