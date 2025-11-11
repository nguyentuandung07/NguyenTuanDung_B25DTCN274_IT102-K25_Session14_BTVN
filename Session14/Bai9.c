#include <stdio.h>

int timUocChungLonNhat(int a, int b) {
    int min = (a < b) ? a : b;
    int ucln = 1;
    for (int i = 1; i <= min; i++) {
        if (a % i == 0 && b % i == 0) {
            ucln = i;
        }
    }
    return ucln;
}

int main() {
    int so1, so2;
    printf("Nhap so nguyen thu nhat: ");
    scanf("%d", &so1);
    printf("Nhap so nguyen thu hai: ");
    scanf("%d", &so2);
    
    int ucln = timUocChungLonNhat(so1, so2);
    printf("Uoc chung lon nhat cua %d va %d la: %d\n", so1, so2, ucln);
    
    return 0;
}