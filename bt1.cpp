#include <stdio.h>

void nhapThongTin(char ten[50], int *tuoi) {
    printf("Nhap ten: ");
    scanf("%s", ten);
    printf("Nhap tuoi: ");
    scanf("%d", tuoi);
}

void xuatThongTin(char ten[50], int tuoi) {
    printf("Ten ban la %s, ban %d tuoi.\n", ten, tuoi);
}

int main() {
    char ten[50];
    int tuoi;
    nhapThongTin(ten, &tuoi);
    xuatThongTin(ten, tuoi);
    return 0;
}


