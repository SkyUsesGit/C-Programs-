// 7-10-2026, hw Q
#include<stdio.h>
int main(){
    int n;
    printf("Enter the size of the array :");
    scanf("%d" , &n);
    int arr[n];
    for(int i = 0; i < n; i++){
        printf("Enter the values : ");
        scanf("%d" , &arr[i]);
    }
    printf("The orignal array is : ");
    for(int i = 0; i < n; i++){
        printf("%d " , arr[i]);
    }
    printf("\n");
    printf("Reverse order : ");
    for(int j = (n-1); j >= 0; j--){
        printf("%d " , arr[j]);
    }

}
