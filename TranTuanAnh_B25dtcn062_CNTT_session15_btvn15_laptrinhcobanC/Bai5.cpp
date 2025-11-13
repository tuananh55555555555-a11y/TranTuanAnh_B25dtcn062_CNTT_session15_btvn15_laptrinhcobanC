#include <stdio.h>
int mostFrequent(int arr[],int n,int *count){
    int maxCount=0,most=arr[0];
    for(int i=0;i<n;i++){
        int c=0;
        for(int j=0;j<n;j++){
            if(arr[i]==arr[j])c++;
        }
        if(c>maxCount){
            maxCount=c;
            most=arr[i];
        }
    }
    *count=maxCount;
    return most;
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
    int count;
    int value=mostFrequent(arr,n,&count);
    printf("Phan tu xuat hien nhieu nhat la: %d (xuat hien %d lan)",value,count);
}

