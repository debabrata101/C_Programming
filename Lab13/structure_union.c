#include <stdio.h>
#include <string.h>
struct StudentStruct {
    int id;
    char name[20];
    float marks;
};
union StudentUnion {
    int id;
    char name[20];
    float marks;
};

int main() {
    struct StudentStruct s1;
    union StudentUnion u1;
    s1.id = 1;
    strcpy(s1.name, "Alice");
    s1.marks = 85.5;
    u1.id = 1;
    strcpy(u1.name, "Alice");
    u1.marks = 85.5;
    
    printf("Structure:\n");
    printf("ID: %d\n", s1.id);
    printf("Name: %s\n", s1.name);
    printf("Marks: %.2f\n", s1.marks);

    printf("\nUnion:\n");
    printf("ID: %d\n", u1.id);       
    printf("Name: %s\n", u1.name);   
    printf("Marks: %.2f\n", u1.marks);

    return 0;
}
