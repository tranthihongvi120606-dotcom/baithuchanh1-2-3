#include<stdio.h>
int main(){
	float tiengui,tiennhan,laisuat;
	int sothang;
	
	printf("Nhap tien gui: "); scanf("%f",&tiengui);
	printf("Nhap tien nhan: "); scanf("%f",&tiennhan);
	printf("nhan lai suat: "); scanf("%f",&laisuat);
	
	sothang=0;
	while(tiengui < tiennhan){
		tiengui = tiengui + tiengui * laisuat / 100;
		sothang = sothang + 1;
	}
	
	printf("So thang la: %d",sothang);
}
