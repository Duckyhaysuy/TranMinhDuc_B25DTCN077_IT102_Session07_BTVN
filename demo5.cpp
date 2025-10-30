#include<stdio.h>
#include<math.h>  

int main(){
    int n, temp, sum = 0, digit, count = 0;

    printf("Nhap so nguyen n: ");
    scanf("%d", &n);

    if(n < 0){
        printf("Vui long nhap so nguyen duong.");
        return 0;
    }

    temp = n;

    int t = n;
    while(t > 0){
        count++;
        t /= 10;
    }

    t = n;
    while(t > 0){
        digit = t % 10;
        sum += pow(digit, count);
        t /= 10;
    }

    if(sum == n)
        printf("%d la so Armstrong.", n);
    else
        printf("%d khong la so Armstrong.", n);

    return 0;
}

