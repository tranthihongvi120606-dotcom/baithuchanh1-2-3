#include<stdio.h> 
#include<conio.h>
int main(){
	char mh;
	float tl,dg,macl;
	int sl;
	printf("Ten mat hang: "); scanf("%c",&mh);
	printf("Trong luong la: "); scanf("%f",&tl);
	printf("Don gia: "); scanf("%f",&dg);
	printf("Ma chat luong: "); scanf("%f",&macl);
	printf("So luong: "); scanf("%d",&sl);
	
	printf("\n--- Thong tin mat hang ---\n");
    printf("Ten mat hang: %c",mh);
    printf("Trong luong: %.2f kg\n",tl);
    printf("Don gia: %.2f VND\n",dg);
    printf("Ma chat luong: %.2f\n",macl);
    printf("So luong: %d\n",sl);
}
