#include<stdio.h>
long long tinh_giaithua(int n) {
    long long gt = 1;
    while (n > 1) {
        gt *= n;
        n -= 2;
    }
    return gt;
}

int main() {
    int n;
    printf("Nhap n: ");scanf("%d", &n);

    long long kq = tinh_giaithua(n);
    printf("Ket qua la: %lld\n", kq);

    return 0;
}

