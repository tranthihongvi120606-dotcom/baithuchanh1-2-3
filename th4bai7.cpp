#include<stdio.h>
//ham kiem tra co phai so nguyen to khong 
int laSNT(int n) {
    if (n < 2) return 0; 
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0; 
    }
    return 1; 
}

//dem SNT trong doan m den n
int DemSNT(int m, int n) {
    int dem = 0;
    for (int i = m; i <= n; i++) {
        if (laSNT(i)) {
            dem++;
        }
    }
    return dem;
}

int main() {
    int dem1 = DemSNT(1, 10);
    int dem2 = DemSNT(1, 1000);
    int dem3 = DemSNT(1001, 100000);

    printf("So nguyen to trong doan [1, 10] la: %d\n", dem1);
    printf("So nguyen to trong doan [1, 1000] la: %d\n", dem2);
    printf("So nguyen to trong doan [1001, 100000] la: %d\n", dem3);

    return 0;
}

