#include <stdio.h>

int tinhTongLe(int arr[], int n) {
    int tong = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 != 0)
            tong += arr[i];
    }
    return tong;
}

int main() {
    int n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Tong cac so le trong day la: %d\n", tinhTongLe(arr, n));
    return 0;
}


