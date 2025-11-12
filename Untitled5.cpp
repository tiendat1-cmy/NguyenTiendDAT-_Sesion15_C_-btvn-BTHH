#include <stdio.h>
  void timKiemPhanTuXuatHienNhieuNhat(int mang [], int n , int *phantuMax , int *solanxuathienMax){
  int count[100] = {0};
  *phantuMax = mang[0];
  *solanxuathienMax = 0;
  for(int i = 0 ;i < n ; i ++){
	  count[mang[i]]++;
}
  for (int i = 0;i < n; i++){
  	if(count [mang[i]] > *solanxuathienMax){
  		*solanxuathienMax = count[mang[i]];
  		*phantuMax = mang[i];
	  }
  }
}
int main(){
	int mang[] = {1,1,1,2,3,4};
	int n = sizeof(mang)/sizeof(mang[0]);
	int phantuMax;
	int solanxuathienMax;
	
	timKiemPhanTuXuatHienNhieuNhat(mang , n ,&phantuMax, &solanxuathienMax);
	
	printf("Phan tu xuat hien nhieu nhat:%d\n",phantuMax);
	printf("So lan xuat hien:%d\n",solanxuathienMax);
	return 0;
}