#include<stdio.h>
#include<string.h>
void chuyendiem(float diem10,float *diem4,char *diemchu){
	char dc[5];
	if(diem10 >= 9.0){
        *diem4 = 4.0;
        //diemchu= "A+";
        strcpy(diemchu, "A+");
    } 
	else if(diem10 >= 8.0){
        *diem4 = 3.5;
        //diemchu= "A";
        strcpy(diemchu, "A");
    } 
	else if (diem10 >= 7.0){
        *diem4 = 3.0;
        //diemchu= "B+";
        strcpy(diemchu, "B+");
    } 
	else if(diem10 >= 6.0){
        *diem4 = 2.5;
        //diemchu= "B";
        strcpy(diemchu, "B");
    } 
	else if(diem10 >= 5.0){
        *diem4 = 2.0;
        //diemchu= "C";
        strcpy(diemchu, "C");
    } 
	else if(diem10 >= 4.0){
        *diem4 = 1.5;
        //diemchu= "D";
        strcpy(diemchu, "D");
    } 
	else{
        *diem4 = 1.0;
        //diemchu= "F";
        strcpy(diemchu, "F");
}
//diemchu=dc;
}
void in(float diem10,float *diem4,char *diemchu){
	printf("Thang diem 10: %.2f\n",diem10);
	printf("Thang diem 4: %.2f\n",*diem4);
	printf("Thang diem chu: %s\n",diemchu);
}
int main(){
	float diem10, diem4;
	char diemchu[5];
	printf("Nhap thang diem 10: "); scanf("%f",&diem10);
	chuyendiem(diem10,&diem4,diemchu);
	fflush(stdin);
//	printf("Thang diem chu: %s\n",diemchu);
	in(diem10,&diem4,diemchu);
	
	return 0;
}

