#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_SIZE 100

int arr[MAX_SIZE];
int n = 0;

void displayMenu();
void inputElements();
void displayElements();
void addElement();
void editElement();
void deleteElement();
void sortMenu();
void sortAscending();
void sortDescending();
void searchMenu();
int linearSearch(int value);
int binarySearch(int value);
void swap(int *a, int *b);

int main() {
    int choice;
    
    while (1) {
        displayMenu();
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                inputElements();
                break;
            case 2:
                displayElements();
                break;
            case 3:
                addElement();
                break;
            case 4:
                editElement();
                break;
            case 5:
                deleteElement();
                break;
            case 6:
                sortMenu();
                break;
            case 7:
                searchMenu();
                break;
            case 8:
                printf("Thoai chuong trinh!\n");
                return 0;
            default:
                printf("Lua chon khong hop le!\n");
        }
    }
    
    return 0;
}

void displayMenu() {
    printf("\n========== MENU ==========\n");
    printf("1. Nhap so phan tu va gia tri\n");
    printf("2. In gia tri phan tu\n");
    printf("3. Them phan tu vao vi tri chi dinh\n");
    printf("4. Sua phan tu vi tri chi dinh\n");
    printf("5. Xoa phan tu vi tri chi dinh\n");
    printf("6. Sap xep cac phan tu\n");
    printf("7. Tim kiem phan tu\n");
    printf("8. Thoat\n");
    printf("==========================\n");
}

void inputElements() {
    printf("Nhap so phan tu (0-100): ");
    scanf("%d", &n);
    
    if (n < 0 || n > MAX_SIZE) {
        printf("So phan tu khong hop le!\n");
        n = 0;
        return;
    }
    
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    
    printf("Nhap du lieu thanh cong!\n");
}

void displayElements() {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    
    printf("cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void addElement() {
    if (n >= MAX_SIZE) {
        printf("Mang da day!\n");
        return;
    }
    
    int pos, value;
    printf("Nhap vi tri can them (0-%d): ", n);
    scanf("%d", &pos);
    
    if (pos < 0 || pos > n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    
    printf("Nhap gia tri: ");
    scanf("%d", &value);
    
    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = value;
    n++;
    
    printf("Them phan tu thanh cong!\n");
}

void editElement() {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    
    int pos, value;
    printf("Nhap vi tri can sua (0-%d): ", n - 1);
    scanf("%d", &pos);
    
    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    
    printf("Nhap gia tri moi: ");
    scanf("%d", &value);
    
    arr[pos] = value;
    printf("Sua than tu thanh cong!\n");
}

void deleteElement() {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    
    int pos;
    printf("Nhap vi tri can xoa (0-%d): ", n - 1);
    scanf("%d", &pos);
    
    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    
    for (int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--;
    
    printf("Xoa phan tu thanh cong!\n");
}

void sortMenu() {
    int choice;
    printf("\n--- Menu Sap xep ---\n");
    printf("a. giam dan\n");
    printf("b. tang dan\n");
    printf("Nhap lua chon (a/b): ");
    scanf(" %c", &choice);
    
    if (choice == 'a' || choice == 'A') {
        sortDescending();
    } else if (choice == 'b' || choice == 'B') {
        sortAscending();
    } else {
        printf("Lua chon khong hop le!\n");
    }
}

void sortAscending() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                swap(&arr[i], &arr[j]);
            }
        }
    }
    printf("Sap xep tang dan thanh cong!\n");
}

void sortDescending() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) {
                swap(&arr[i], &arr[j]);
            }
        }
    }
    printf("Sap xep giam dan thanh cong!\n");
}

void searchMenu() {
    int choice;
    printf("\n--- Menu tim kim ---\n");
    printf("a. Linear Search\n");
    printf("b. Binary Search\n");
    printf("Nhap lua chon (a/b): ");
    scanf(" %c", &choice);
    
    int value;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &value);
    
    if (choice == 'a' || choice == 'A') {
        int result = linearSearch(value);
        if (result != -1) {
            printf("Tim thay tai vi tri: %d\n", result);
        } else {
            printf("khong tim thay!\n");
        }
    } else if (choice == 'b' || choice == 'B') {
        int result = binarySearch(value);
        if (result != -1) {
            printf("tim thay tai vi tri: %d\n", result);
        } else {
            printf("khong tim thay!\n");
        }
    } else {
        printf("Lua chon khong hop le!\n");
    }
}

int linearSearch(int value) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == value) {
            return i;
        }
    }
    return -1;
}

int binarySearch(int value) {
    int left = 0, right = n - 1;
    
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == value) {
            return mid;
        } else if (arr[mid] < value) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
