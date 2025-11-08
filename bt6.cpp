#include <stdio.h>

void tinhTongTrungBinh() {
    int n, dem = 0, tong = 0;

    while (1) {
        printf("Nhap so (nhap 0 de dung): ");
        scanf("%d", &n);
        if (n == 0) break;
        tong += n;
        dem++;
    }

    if (dem > 0)
        printf("Tong: %d\nTrung binh: %.1f\n", tong, (float)tong / dem);
    else
        printf("Khong co so nao duoc nhap!\n");
}

int main() {
    tinhTongTrungBinh();
    return 0;
}

