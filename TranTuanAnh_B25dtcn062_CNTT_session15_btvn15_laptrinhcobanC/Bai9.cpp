#include <stdio.h>
int leastFrequent(int arr[],int n,int *count){
    int minCount=n+1,least=arr[0];
    for(int i=0;i<n;i++){
        int c=0;
        for(int j=0;j<n;j++){
            if(arr[i]==arr[j])c++;
        }
        if(c<minCount){
            minCount=c;
            least=arr[i];
        }
    }
    *count=minCount;
    return least;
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
    int value=leastFrequent(arr,n,&count);
    printf("Phan tu xuat hien it nhat la: %d (xuat hien %d lan)",value,count);
}

