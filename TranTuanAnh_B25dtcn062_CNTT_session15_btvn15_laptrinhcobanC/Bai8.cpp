#include <stdio.h>
int removeDuplicates(int arr[],int size){
    for(int i=0;i<size;i++){
        for(int j=i+1;j<size;j++){
            if(arr[i]==arr[j]){
                for(int k=j;k<size-1;k++){
                    arr[k]=arr[k+1];
                }
                size--;
                j--;
            }
        }
    }
    return size;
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
    int newSize=removeDuplicates(arr,n);
    printf("Mang sau khi loai bo phan tu trung lap la:\n");
    for(int i=0;i<newSize;i++){
        printf("%d ",arr[i]);
    }
    printf("\nKich thuoc moi cua mang la: %d",newSize);
}

