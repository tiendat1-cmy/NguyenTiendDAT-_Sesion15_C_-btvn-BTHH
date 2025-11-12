#include <stdio.h>

int daoNguocSo(int n) {
    int soDaoNguoc = 0;
    while (n != 0) {
        int chuSo = n % 10;
        soDaoNguoc = soDaoNguoc * 10 + chuSo;
        n /= 10;
    }
    return soDaoNguoc;
}

int main() {
    int so;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &so);

    int ketQua;
    if (so < 0) {
        ketQua = -daoNguocSo(-so);
    } else {
        ketQua = daoNguocSo(so);
    }

    printf("So dao nguoc la: %d\n", ketQua);
    return 0;
}