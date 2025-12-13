#include<stdio.h>
#include<math.h> 
#include<stdbool.h>
void nhap3cach(float *a,float *b,float *c){
	printf("Nhap ba cach cua tam giac: "); scanf("%f  %f  %f",a ,b ,c);
}

// ham kiem tra co phai la tam giac khong
bool latamgiac(float a,float b,float c) {
    return (a + b > c && a + c > b && b + c > a);
}

//tinh dien tich tam giac
float dientichTG(float a,float b,float c){
    float p =(a + b + c) / 2;
    return sqrtf(p * (p - a) * (p - b) * (p - c));
}

//ham kiem tra tam giac vuong 
bool latamgiacvuong(float a, float b, float c) {
    float a2 = a * a, b2 = b * b, c2 = c * c;
    return fabsf(a2 + b2 - c2) < 1e-5 || fabsf(a2 + c2 - b2) < 1e-5 || fabsf(b2 + c2 - a2) < 1e-5;
}

//phan loai tam giac
void phanloaiTG(float a, float b, float c) {
    if (!latamgiac(a, b, c)) {
        printf("Khong phai la tam giac.\n");
        return;
    }
    if (a == b && b == c) {
        printf("tam giac dieu.\n");
    } else if (latamgiacvuong(a, b, c) && (a == b || b == c || a == c)) {
        printf("Tam giac vuong can.\n");
    } else if (a == b || b == c || a == c) {
        printf("tam giac can.\n");
    } else if (latamgiacvuong(a, b, c)) {
        printf("tam giac vuong.\n");
    } else {
        printf("tam giac thuong.\n");
    }

    float S = dientichTG(a, b, c);
    printf("Dien tich tam giac: %.3f\n", S);
}

int main(){
	float a,b,c;
	nhap3cach(&a,&b,&c);
	phanloaiTG(a,b,c);
	
	return 0;
}


