#include<stdio.h>
void Nhap(float *tg, float *ls, int *thang) {
    printf("Nhap tien gui (VND): ");scanf("%f", tg);
    printf("Nhap lai suat thang: ");scanf("%f", ls);
    printf("Nhap so thang: ");scanf("%d", thang);
}

float Tinh(float tiengui, float laisuat, int thang) {
    for (int i = 1; i <= thang; i++) {
        tiengui += tiengui * laisuat / 100; 
    }
    return tiengui;
}

int main() {
    float tg, ls;
    int thang;
    Nhap(&tg,&ls,&thang);
    float kq = Tinh(tg, ls, thang);
    printf("Tong tien sau %d thang la: %.2f VND\n", thang, kq);

    return 0;
}

