#include<stdio.h>
#include<math.h>
int main() {
    int n, i;
    int laSNT = 1;

    printf("Nhap n: "); scanf("%d", &n);

    if (n < 2) {
        laSNT = 0;
    } else {
        i = 2;
        while (i <= sqrt(n)) {
            if (n % i == 0) {
                laSNT = 0;
                break;
            }
            i=i+1;
        }
    }

    if (laSNT == 1) {
        printf("%d la so nguyen to\n", n);
    } else {
        printf("%d khong phai la so nguyen to\n", n);
    }

    return 0;
}

