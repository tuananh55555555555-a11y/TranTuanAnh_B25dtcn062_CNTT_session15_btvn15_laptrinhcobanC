#include <stdio.h>
int reverseNumber(int n){
    int rev=0;
    int sign=n<0?-1:1;
    n=n*sign;
    while(n>0){
        rev=rev*10+n%10;
        n/=10;
    }
    return rev*sign;
}
int main(){
    int number;
    printf("Nhap mot so nguyen: ");
    scanf("%d",&number);
    int result=reverseNumber(number);
    printf("So dao nguoc cua %d la: %d",number,result);
}

