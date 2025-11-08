#include <stdio.h>

void phanLoaiTuoi(int tuoi) {
    if (tuoi < 12)
        printf("Tre em\n");
    else if (tuoi <= 17)
        printf("Thanh thieu nien\n");
    else if (tuoi <= 59)
        printf("Nguoi lon\n");
    else
        printf("Nguoi cao tuoi\n");
}

int main() {
    int tuoi;
    printf("Nhap tuoi: ");
    scanf("%d", &tuoi);
    phanLoaiTuoi(tuoi);
    return 0;
}

