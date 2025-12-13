#include<stdio.h>
#include<conio.h>
void Nhap(int *cs_cu,int *cs_moi){
	printf("Chi so dien cu: "); scanf("%d",cs_cu);
	printf("Chi so dien moi: "); scanf("%d",cs_moi);
}

int Tien_dien(int cs_cu,int cs_moi){
	int soluong;
	soluong=cs_moi - cs_cu;
	int tiendien=0;
	if(soluong<=100) {
        tiendien=soluong * 1418;
    }
	else if(soluong<=150) {
        tiendien=100 * 1418 + (soluong - 100) * 1622;
    } 
	else if(soluong<= 200) {
        tiendien= 100 * 1418 + 50 * 1622 + (soluong - 150) * 2044;
    } 
	else if(soluong<= 300) {
        tiendien= 100 * 1418 + 50 * 1622 + 50 * 2044 + (soluong - 200) * 2210;
    } 
	else if(soluong<= 400) {
        tiendien= 100 * 1418 + 50 * 1622 + 50 * 2044 + 100 * 2210 + (soluong - 300) * 2361;
    } 
	else {
        tiendien= 100 * 1418 + 50 * 1622 + 50 * 2044 + 100 * 2210 + 100 * 2361 + (soluong - 400) * 2420;
    }
    
    return tiendien;
}

void In(int cs_cu,int cs_moi,int tiendien){
	int soluong=cs_moi - cs_cu;
	printf("So dien tieu thu: %d kWh\n",soluong);
    printf("Tien dien: %d VND\n",tiendien);
}

int main(){
	int cs_moi,cs_cu;
	int tiendien;
	Nhap(&cs_cu,&cs_moi);
	tiendien = Tien_dien(cs_cu, cs_moi);
	In(cs_cu,cs_moi,tiendien);
	
	return 0;
}
