#include <stdio.h>
void displayMatrix(int matrix[][3],int row){
    for(int i=0;i<row;i++){
        for(int j=0;j<3;j++){
            printf("%d ",matrix[i][j]);
        }
        printf("\n");
    }
}
int main()
{
    int matrix[4][3] = {
        {10, 20, 30},
        {40, 50, 60},
        {70, 80, 90},
        {5, 6, 7}
    } ;
    displayMatrix(matrix,4);
    
    return 0;
}