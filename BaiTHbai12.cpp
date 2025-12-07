#include<stdio.h>

// ham kiem tra so thuan nghich
int la_thuan_nghich(int so) {
    int dao = 0, tam = so;
    while (tam > 0) {
        dao = dao * 10 + tam % 10;
        tam /= 10;
    }
    return dao == so;
}

// ham tinh tong
int tong_chu_so(int so) {
    int tong = 0;
    while (so > 0) {
        tong += so % 10;
        so /= 10;
    }
    return tong;
}

// ham kiem tra tong khong chua so 0
int tong_khong_chua_0(int tong) {
    while (tong > 0) {
        if (tong % 10 == 0) return 0;
        tong /= 10;
    }
    return 1;
}

int main() {
    int tong_loai3 = 0, tong_loai2 = 0, tong_loai1 = 0;

    for (int i = 0; i <= 999999; i++) {
        if (la_thuan_nghich(i)) {
            tong_loai3++;
            int tong = tong_chu_so(i);
            if (tong % 10 == 0) {
                tong_loai2++;
                if (tong_khong_chua_0(tong)) {
                    tong_loai1++;
                }
            }
        }
    }

    int T;
    scanf("%d", &T);
    while (T--) {
        int N, M, K;
        scanf("%d %d %d", &N, &M, &K);
        if (N <= tong_loai1 && M <= tong_loai2 - N && K <= tong_loai3 - N - M)
            printf("YES\n");
        else
            printf("NO\n");
    }

    return 0;
}


