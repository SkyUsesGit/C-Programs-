// arrays
#include<stdio.h>
int main(){
    int n;
    printf("Enter the no. of values : ");
    scanf("%d" , &n);
    int arr[n];
    for(int i = 0; i < n; i++){
        printf("Enter the value : ");
        scanf("%d" , &arr[i]);
    }
    printf("The array is : ");
    for(int j = 0 ; j <n ; j++){
        printf("%d " , arr[j]);
    }
    printf("\n");
}
