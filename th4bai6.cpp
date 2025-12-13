#include<stdio.h>
void Nhap(float *tiengui,float *tiennhan,float *laisuat){
	printf("Nhap tien gui: "); scanf("%f",tiengui);
	printf("Nhap tien nhan: "); scanf("%f",tiennhan);
	printf("nhan lai suat: "); scanf("%f",laisuat);
}

float Tinh(float tiengui,float tiennhan,float laisuat){
	int sothang=0;
	while(tiengui < tiennhan){
		tiengui = tiengui + tiengui * laisuat / 100;
		sothang = sothang + 1;
	}
	return sothang;
}

int main(){
	float tiengui,tiennhan,laisuat;
	int sothang;
	Nhap(&tiengui,&tiennhan,&laisuat);
	int  kq = Tinh(tiengui,tiennhan,laisuat);
	printf("So thang la: %d",kq);
	return 0;
}
