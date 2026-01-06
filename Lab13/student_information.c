#include<stdio.h>
#include<string.h>
struct student_information
{
    int roll;
    char name[25];
    char gender;
    float marks;
};

int main(){
struct student_information s[100];
int n;
printf("Enter the number of students:\n");
scanf("%d",&n);
for( int i=0;i<n;i++){
    printf("\n\nEnter student :- %d data:\n",i+1);
    printf("Enter the Roll Number :\n");
    scanf("%d",&s[i].roll);
    fflush(stdin);
    printf("\nEnter the Name of student :\n");
    gets(s[i].name);
    printf("\nEnter the Gender:\n");
    scanf("%c",&s[i].gender);
    printf("\nEnter the marks : \n");
    scanf("%f",&s[i].marks);

}

printf("\nStudent details are\n");
printf("\nSL.no\tRoll\tName\t\tGender\tMarks\n");
printf("\n========\t========\t=======\t=======\t=======\n");

for(int i=0;i<=n;i++){
    printf("\n%d\t%d\t%s\t%c\t%f",i+1,s[i].roll,s[i].name,s[i].gender,s[i].marks);
}

return 0;
}