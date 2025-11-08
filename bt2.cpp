#include <stdio.h>

void kiemTraChanLe(int n) {
    if (n % 2 == 0)
        printf("So %d la chan\n", n);
    else
        printf("So %d la le\n", n);
}

int main() {
    int n;
    printf("Nhap so: ");
    scanf("%d", &n);
    kiemTraChanLe(n);
    return 0;
}


