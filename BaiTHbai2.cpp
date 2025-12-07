#include<stdio.h>
#include<conio.h>
int main(){
	char kh;
	int cu,moi;
	int dg;
	
	printf("Ten khach hang: "); scanf("%c",&kh);	
	printf("Chi so dien cu: "); scanf("%d",&cu);
	printf("Chi so dien moi: "); scanf("%d",&moi);
	
	int soluong;
	soluong=moi-cu;
	int tiendien;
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
    
    printf("Ten khach hang: %c",kh);
    printf("So dien tieu thu: %d kWh\n",soluong);
    printf("Tien dien: %d VND\n",tiendien);
}
