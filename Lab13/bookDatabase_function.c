#include <stdio.h>
#include <string.h>
struct book_database {
    char name[100];
    int page;
    char AuthorName[100];
    float price;
};


void inputBooks(struct book_database b[], int n);
void outputBooks(struct book_database b[], int n);


int main() {
    struct book_database s[100];
    int n;

    printf("Enter the number of BOOKS: ");
    scanf("%d", &n);
    getchar(); 

    inputBooks(s, n);
    outputBooks(s, n);

    return 0;
}

void inputBooks(struct book_database b[], int n) {
    for (int i = 0; i < n; i++) {
        printf("\n\nEnter Book-%d data:\n", i + 1);

        printf("Enter the Name of Book:\n");
        gets(b[i].name);  

        printf("Enter the Page Number:\n");
        scanf("%d", &b[i].page);
        getchar(); 

        printf("Enter the Author Name:\n");
        gets(b[i].AuthorName);

        printf("Enter the Price:\n");
        scanf("%f", &b[i].price);
        getchar(); 
    }
}

void outputBooks(struct book_database b[], int n) {
    printf("\nBook details are:\n");
    printf("\nSL.No\tName\t\t\tPage\tAuthor\t\t\tPrice\n");
    printf("=================================================================\n");

    for (int i = 0; i < n; i++) {
        printf("%d\t%-20s\t%d\t%-20s\t%.2f\n",
               i + 1, b[i].name, b[i].page, b[i].AuthorName, b[i].price);
    }
}
