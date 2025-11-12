#include <stdio.h>
#include <stdlib.h>

int tinhTongChuSo(int n) {
    int sum = 0;
    n = abs(n); 
    while (n != 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int main() {
    int so;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &so);

    int tongChuSo = tinhTongChuSo(so);
    printf("Tong cac chu so la : %d\n", tongChuSo);

    return 0;
}