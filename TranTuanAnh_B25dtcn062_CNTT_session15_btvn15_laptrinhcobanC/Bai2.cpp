#include <stdio.h>
int sumOfDigits(int n){
    int sum=0;
    if(n<0)n=-n;
    while(n>0){
        sum+=n%10;
        n/=10;
    }
    return sum;
}
int main(){
    int number;
    printf("Nhap mot so nguyen: ");
    scanf("%d",&number);
    int result=sumOfDigits(number);
    printf("Tong cac chu so cua %d la: %d",number,result);
}

