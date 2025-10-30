#include<stdio.h>

int main(){
    int n, rev = 0, digit;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);

    int t = n; 

    while(t != 0){
        digit = t % 10;          
        rev = rev * 10 + digit; 
        t /= 10;                
    }

    printf("So dao nguoc cua %d la: %d", n, rev);

    return 0;
}

