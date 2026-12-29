// multiplication of two matrix
#include<stdio.h>
int main(){
    int m , n, p , q;
    printf("Enter the number of rows of matrix 1 : ");
    scanf("%d"  , &m);
    printf("Enter the number of columns of matrix 1 : ");
    scanf("%d" , &n);
    printf("Enter the number of rows in matrix 2: ");
    scanf("%d" , &p);
    printf("Enter the number of columns in matrix 2 : ");
    scanf("%d" , &q);
    int arr1[m][n];
    int arr2[p][q];
    printf("Enter the values for first matrix : ");
    for(int i = 0; i < m; i++){
        for(int j = 0; j  <n; j++){
            scanf("%d" , &arr1[i][j]);
        }
    }
    printf("Enter the values for second matrix : ");
    for(int i = 0 ; i < p ; i++){
        for(int j = 0; j < q; j++){
            scanf("%d" , &arr2[i][j]);
        }
    }
    if(n == p){
        int arr[m][q];
        for(int i = 0 ; i < m;i++){
            for(int j = 0; j < q; j++){
                arr[i][j] = 0; 
                for(int k = 0; k < n; k++){
                    arr[i][j] = arr[i][j] + arr1[i][k]*arr2[k][j];
                }
            }
        }
        printf("matrix 1: \n");
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                printf("%d " , arr1[i][j]);
            }
        printf("\n");
        }
        printf("Matrix 2: \n");
        for(int i = 0; i < p; i++){
            for(int j = 0; j < q; j++){
                printf("%d " , arr2[i][j]);
            }
            printf("\n");
        }
        printf("Multiplication of the given two matrices is : \n");
        for(int i = 0; i < m; i++){
            for(int j = 0; j <q; j++){
                printf("%d " , arr[i][j]);
            }
            printf("\n");
        }
    }
    else{
        printf("multiplication is not possibele!");
    }
}
