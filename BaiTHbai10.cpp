#include<stdio.h>
#include<math.h>

int main() {
    double sotiencanco, laisuatthang, sotienguibandau;
    int sothang;

    printf("Nhap so tien can co: "); scanf("%lf", &sotiencanco);
    printf("Nhap so thang gui: "); scanf("%d", &sothang);
    printf("Nhap lai suat 1 thang (%%): "); scanf("%lf", &laisuatthang);

    laisuatthang /= 100; // chuyen lai suat tu phan tram sang so thap phan
    sotienguibandau = sotiencanco / pow(1 + laisuatthang, sothang);

    printf("So tien gui ban dau toi thieu la: %.2lf\n", sotienguibandau);
    return 0;
}

