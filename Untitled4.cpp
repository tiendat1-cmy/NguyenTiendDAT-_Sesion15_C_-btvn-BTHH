#include <stdio.h>
int tinhTongcacphantu(int arr[],int  n ){
	int sum = 0;
	for(int i = 0; i < n; i++){
		sum += arr[i];
	 }
	return sum;
    }
	int main(){
		int mang [] = {1,2,3,4,5};
		int kichThuoc = sizeof(mang)/sizeof(mang[0]);
		int ketQua = tinhTongcacphantu(mang,kichThuoc);
		printf("Tong cac phan tu trong mang la :%d\n", ketQua);
		return 0;
	}
