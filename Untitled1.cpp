#include <stdio.h>


int tinhHieu(int so1, int so2) {
    
    if (so1 > so2) {
        return so1 - so2;
    } else {
        return so2 - so1;
    }
}


int tinhTich(int so1, int so2) {
    return so1 * so2;
}

int main() {
    int a = 10;
    int b = 5;

   
    int hieu = tinhHieu(a, b);
    printf("Hieu (chenh lech) cua %d va %d la: %d\n", a, b, hieu);

    int tich = tinhTich(a, b);
    printf("Tich cua %d va %d la: %d\n", a, b, tich); 

    return 0;
}
