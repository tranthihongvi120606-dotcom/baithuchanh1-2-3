#include<stdio.h>
int main() {
    int so_test;
    scanf("%d", &so_test);
    for (int i = 0; i < so_test; i++) {
        int gia_san_pham, tien_dua;
        scanf("%d %d", &gia_san_pham, &tien_dua);
        int tien_thua = tien_dua - gia_san_pham;

        int to_10 = tien_thua / 10;
        int con_lai = tien_thua % 10;

        int to_5 = con_lai / 5;
        con_lai = con_lai % 5;

        int to_1 = con_lai;

        while (to_1 >= 5 || to_5 >= 2) {
            to_10--;
            tien_thua = tien_dua - gia_san_pham - to_10 * 10;
            to_5 = tien_thua / 5;
            to_1 = tien_thua % 5;
        }

        printf("%d = %d * 10 + %d * 5 + %d * 1\n", tien_dua - gia_san_pham, to_10, to_5, to_1);
    }
    return 0;
}

