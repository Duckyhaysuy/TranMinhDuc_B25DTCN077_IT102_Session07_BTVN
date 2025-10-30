#include<stdio.h>
int main(){
    int number, copynumber, rev;
    printf("Nhap so nguyen bat ki: ");
    scanf("%d",&number);
    
    if(number<0){
        printf("Vui long nhap lai so nguyen.");
        return 0;
    }
    
    copynumber=number;
    while(copynumber>0){
        rev=rev*10+copynumber%10;
    }
    if(copynumber==number){
        printf("%d la so doi xung.");
    }else{
        printf("%d khong la so doi xung.");
    }
    return 0;
}
