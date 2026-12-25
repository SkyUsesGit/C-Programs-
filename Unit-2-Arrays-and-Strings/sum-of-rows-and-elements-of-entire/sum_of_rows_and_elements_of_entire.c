// sum of rows and elements of entire matrix
#include<stdio.h>
int main(){
    int sum = 0;
    int row, col;
    printf("Enter the number of rows of the matrix: ");
    scanf("%d" , &row);
    printf("Enter the number of column of the matrix: ");
    scanf("%d" , &col);
    int arr[row][col];
    printf("Enter %d values : ", row*col);
    for(int i = 0; i < row; i++){
      
        for(int j = 0; j < col; j++){
            scanf("%d", &arr[i][j]);
            sum = sum + arr[i][j];
          
        }
    }
    printf("The matrix given is : \n");
    for(int i = 0; i < row; i++){
          int sum_row = 0;
        for(int j = 0; j < col ; j++){
            printf("%d ", arr[i][j]);
            sum_row = sum_row + arr[i][j];
        }
        printf("The sum row %d is : %d",i, sum_row );
        printf("\n");
    }
    printf("The sum of the entire matrix is = %d", sum);
    return 0;
}
