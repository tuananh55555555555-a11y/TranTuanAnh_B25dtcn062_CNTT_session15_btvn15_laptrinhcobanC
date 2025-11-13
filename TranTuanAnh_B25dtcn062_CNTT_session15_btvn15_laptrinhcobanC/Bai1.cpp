#include <stdio.h>
int difference(int a,int b){
    int diff=a-b;
    if(diff<0)diff=-diff;
    return diff;
}
int product(int a,int b){
    return a*b;
}
int main(){
    int num1,num2;
    printf("Nhap so thu nhat: ");
    scanf("%d",&num1);
    printf("Nhap so thu hai: ");
    scanf("%d",&num2);
    int diff=difference(num1,num2);
    int prod=product(num1,num2);
    printf("\nKet qua:\n");
    printf("Hieu (chenh lech tuyet doi) giua hai so: %d\n",diff);
    printf("Tich cua hai so: %d\n",prod);
}

