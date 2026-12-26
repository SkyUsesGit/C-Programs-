// Addition of two marix
#include<stdio.h>
int main(){
    int row1,row2 ,col1, col2;
    printf("Enter the number of rows in first matrix : ");
    scanf("%d", &row1);
    printf("Enter the number of columns first matrix : ");
    scanf("%d" , &col1);
    int arr1[row1][col1];
    printf("Enter the values for first matrix : ");
    for(int i = 0; i < row1; i ++){
        for(int j = 0; j < col1; j++){
            scanf("%d" , &arr1[i][j]);
        }
    }
    printf("Enter the number of rows in second matrix : ");
    scanf("%d", &row2);
    printf("Enter the number of columns second matrix : ");
    scanf("%d" , &col2);
    int arr2[row2][col2];
    printf("Enter the values for second matrix : ");
    for(int i = 0; i < row2; i++){
        for(int j = 0; j < col2;j++){
            scanf("%d" , &arr2[i][j]);
        }
    }
    if(row1 == row2 || col1 == col2){
        int sumarr[row1][col1];
        for(int i = 0; i < row1; i++){
            for(int j = 0; j < col1; j++){
                sumarr[i][j] = arr1[i][j] + arr2[i][j];
            }
        }
        printf("Addition of two marix : \n");
        for(int i = 0; i < row1; i++){
            for(int j = 0; j < col1; j++){
                printf("%d ", sumarr[i][j]);
            }
            printf("\n");
        }

    }
}
