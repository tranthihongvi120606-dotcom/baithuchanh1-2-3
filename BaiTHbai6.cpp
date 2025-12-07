#include<stdio.h>
int main(){
	float tiengui, laisuat,i;
	int thang;
	
	printf("Nhap tien gui: "); scanf("%f",&tiengui);
	printf("Nhap lai suat: "); scanf("%f",&laisuat);
	printf("Thang: "); scanf("%d",&thang);
	
	for(i=1;i<=thang;i++){
		tiengui = tiengui + tiengui * laisuat / 100;
	}
	
	printf("So tien nhan duoc la: %f",tiengui);
	return 0;
}
