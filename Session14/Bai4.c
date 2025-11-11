#include <stdio.h>

void nhapMang(int arr[], int size, int index) {
    if (index == size) return;
    printf("Nhap phan tu thu %d: ", index + 1);
    scanf("%d", &arr[index]);
    nhapMang(arr, size, index + 1);
}

void inMang(int arr[], int size, int index) {
    if (index == size) {
        printf("\n");
        return;
    }
    printf("%d ", arr[index]);
    inMang(arr, size, index + 1);
}

int main() {
    int n;
    printf("Nhap so luong phan tu trong mang: ");
    scanf("%d", &n);
    
    int arr[n];
    nhapMang(arr, n, 0);
    
    printf("Cac phan tu trong mang la: ");
    inMang(arr, n, 0);
    
    return 0;
}