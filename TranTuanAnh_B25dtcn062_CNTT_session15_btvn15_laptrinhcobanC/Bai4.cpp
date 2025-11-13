#include <stdio.h>
int sumArray(int arr[],int n){
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    return sum;
}
int main(){
    int n;
    printf("Nhap so luong phan tu: ");
    scanf("%d",&n);
    int arr[100];
    for(int i=0;i<n;i++){
        printf("arr[%d]= ",i);
        scanf("%d",&arr[i]);
    }
    int result=sumArray(arr,n);
    printf("Tong cac phan tu trong mang la: %d",result);
}

