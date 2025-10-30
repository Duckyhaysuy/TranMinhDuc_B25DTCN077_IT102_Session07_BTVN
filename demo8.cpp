#include <stdio.h>

int main(){
    int n, x, count = 0, digit;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    printf("Nhap chu so x (0-9): ");
    scanf("%d", &x);

    if (x < 0 || x > 9) {
        printf("Chu so khong hop le.");
        return 0;
    }

    if (n < 0) n = -n;

    while (n > 0) {
        digit = n % 10;
        if (digit == x) count++;
        n /= 10;
    }

    printf("Chu so %d xuat hien %d lan.", x, count);
    return 0;
}

