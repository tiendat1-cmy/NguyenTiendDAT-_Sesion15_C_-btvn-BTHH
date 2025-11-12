#include <stdio.h>
int nhiPhan(int arr[], int size, int giaTritimkiem){
	int left = 0;
	int right = size -1;
	while(left <= right ){
		int mid = (left + right)/2;
		if(arr[mid] == giaTritimkiem){
			return mid;
			
		}else if(arr[mid] < giaTritimkiem){
			left = mid +1;
			
		}else {
			right = mid -1;
		}
			
		
		
	}
	return -1;
}


int main(){
	int arr[100];
	int size;
	int giaTritimkiem;
	printf("Nhap vao so luong phan tu cua mang :");
	scanf("%d", &size);
	printf("Nhap vao phan tu cua mang(da duoc sap xep):\n");
	for(int i = 0; i < size ;i++){
		printf("arr[%d]", i);
		scanf("%d",&arr[i]);
		
	}
	printf("Nhap vap gia tri can tim:");
	scanf("%d",&giaTritimkiem);
	int ketQua = nhiPhan(arr, size , giaTritimkiem);
	if(ketQua != -1){
		printf("Tim thay %d tai %d", giaTritimkiem,ketQua);
	}else{
		printf("Khong tim thay %d !", giaTritimkiem);
	}
	
	
	
	
	return 0;
}