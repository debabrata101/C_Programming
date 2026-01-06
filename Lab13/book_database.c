#include<stdio.h>
#include<string.h>
struct book_database
{
    char name[100];
    int page;
    char AuthorName[100];
    float price;
};

int main(){
struct book_database s[100];

int n;
printf("Enter the number of BOOK:");
scanf("%d",&n);
for( int i=0;i<n;i++){
    fflush(stdin);
    printf("\n\nEnter student :- %d data:\n",i+1);
    printf("\nEnter the Name of Book:\n");
    gets(s[i].name);
    printf("Enter the page Number :\n");
    scanf("%d",&s[i].page);
    fflush(stdin);
    printf("\nEnter the Author Name:\n");
    gets(s[i].AuthorName);
    fflush(stdin);
    printf("\nEnter the price : \n");
    scanf("%f",&s[i].price);

}


printf("\n Book details are:\n");
printf("\nSL.no\tName\tPage\tAuthor\tPrice\n");
printf("\n=====\t=====\t====\t=====\t=====\n");

for(int i=0;i<=n;i++){
    printf("\n%d\t%s\t%d\t%s\t%f",i+1,s[i].name,s[i].page,s[i].AuthorName,s[i].price);
}

return 0;
}