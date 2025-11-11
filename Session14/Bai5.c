#include <stdio.h>

long long giaiThua(int n) {
    if (n < 0) {
        return -1; // Giai thừa không xác định cho số âm
    }
    if (n == 0 || n == 1) {
        return 1; // Base case
    }
    return n * giaiThua(n - 1); // Recursive case
}

int main() {
    int so;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &so);
    
    long long ketQua = giaiThua(so);
    if (ketQua == -1) {
        printf("Giai thua khong xac dinh cho so am.\n");
    } else {
        printf("Giai thua cua %d la: %lld\n", so, ketQua);
    }
    
    return 0;
}
