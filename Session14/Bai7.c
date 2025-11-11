#include <stdio.h>
#include <stdbool.h>

bool kiemTraSoNguyenTo(int n) {
    if (n < 2) {
        return false;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int so;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &so);
    
    if (kiemTraSoNguyenTo(so)) {
        printf("%d la so nguyen to.\n", so);
    } else {
        printf("%d khong phai la so nguyen to.\n", so);
    }
    
    return 0;
}   