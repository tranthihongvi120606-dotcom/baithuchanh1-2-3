#include<stdio.h>
#include<conio.h>
#include <string.h>
int main(){
	char hoten[50];
	int d1,d2,d3;
	float dtb;
	const char* xeploai;
	
	printf("Ho ten: "); gets(hoten);
	printf("Diem Toan: "); scanf("%d",&d1);
	printf("Diem Van: "); scanf("%d",&d2);
	printf("Diem Tin: "); scanf("%d",&d3);
	
	dtb=(d1+d2+d3)/3;
	if(dtb < 5){
		xeploai= "yeu";
	}
	else if(5 <= dtb && dtb < 7){
		xeploai= "trungbinh";
	}
	else if(7 <= dtb && dtb < 8){
		xeploai= "kha";
	}
	else if(dtb >= 8){
		xeploai= "gioi";
	}
	
	printf("Ho ten: %s\n",hoten);
	printf("Diem trung binh: %.2f\n",dtb);
	printf("Xep loai: %s\n",xeploai);
	return 0;
}
