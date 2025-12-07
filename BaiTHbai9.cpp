#include<stdio.h>
int main() {
    int n, i;
    long long gt = 1; // dung kieu nay de tranhs tran so

    printf("Nhap n: "); scanf("%d",&n);

    i = n;
    while(i > 1){
        gt = gt * i;
        i = i - 2;
    }

    printf("Ket qua la: %lld\n", gt);

    return 0;
}

