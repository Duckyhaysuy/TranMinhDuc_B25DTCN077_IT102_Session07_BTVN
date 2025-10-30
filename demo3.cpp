#include<stdio.h>

int main(){
    int a, b, i, j;
    printf("Nhap chieu dai: ");
    scanf("%d", &a);
    printf("Nhap chieu rong: ");
    scanf("%d", &b);

    if(a<=0 || b<=0){
        printf("Nhap so khong hop le.");
        return 0;
    }

    for(i=1;i<=a;i++){
        for(j=1;j<=b;j++){
            printf(" ** ");
        }
        printf("\n");
    }
        
    return 0;
}

