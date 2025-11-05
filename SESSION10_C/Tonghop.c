#include <stdio.h>

#define MAX_SIZE 100

void displayMenu() {
    printf("************* Quan ly danh sach so nguyen*************\n");
    printf("1. Them phan tu vao vi tri bat ky\n");
    printf("2. Xoa phan tu o vi tri bat ky\n");
    printf("3. Cap nhat gia tri tai vi tri bat ky\n");
    printf("4. Tim kiem phan tu trong mang\n");
    printf("5. Hien thi mang\n");
    printf("6. Sap xep mang (Bubble Sort)\n");
    printf("7. Thoat chuong trinh\n");
    printf("Lua chon cua ban: ");
}

void addElement(int arr[], int *n) {
    int pos, val, i;
    if (*n >= MAX_SIZE) {
        printf("Mang da day!\n");
        return;
    }
    printf("Nhap vi tri (0-%d): ", *n);
    scanf("%d", &pos);
    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Nhap gia tri: ");
    scanf("%d", &val);
    for (i = *n; i > pos; i--) arr[i] = arr[i - 1];
    arr[pos] = val;
    (*n)++;
    printf("Da them %d vao vi tri %d.\n", val, pos);
}

void deleteElement(int arr[], int *n) {
    int pos, i;
    if (*n == 0) {
        printf("Mang rong!\n");
        return;
    }
    printf("Nhap vi tri (0-%d): ", *n - 1);
    scanf("%d", &pos);
    if (pos < 0 || pos >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (i = pos; i < *n - 1; i++) arr[i] = arr[i + 1];
    (*n)--;
    printf("Da xoa phan tu o vi tri %d.\n", pos);
}

void updateElement(int arr[], int n) {
    int pos, val;
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    printf("Nhap vi tri (0-%d): ", n - 1);
    scanf("%d", &pos);
    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Gia tri hien tai: %d\nNhap gia tri moi: ", arr[pos]);
    scanf("%d", &val);
    arr[pos] = val;
    printf("Da cap nhat vi tri %d thanh %d.\n", pos, val);
}

void searchElement(int arr[], int n) {
    int val, i, count = 0;
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    printf("Nhap gia tri muon tim: ");
    scanf("%d", &val);
    printf("Ket qua: ");
    for (i = 0; i < n; i++) {
        if (arr[i] == val) {
            if (count++) printf(", ");
            printf("%d (vi tri %d)", arr[i], i);
        }
    }
    if (!count) printf("Khong tim thay %d.\n", val);
    else printf("\nTim thay %d phan tu.\n", count);
}

void displayArray(int arr[], int n) {
    int i;
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    printf("Danh sach (%d phan tu): ", n);
    for (i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) printf(" ");
    }
    printf("\n");
}

void bubbleSort(int arr[], int n) {
    int i, j, temp;
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - 1 - i; j++)
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
    printf("Da sap xep mang bang Bubble Sort.\n");
}

int main() {
    int arr[MAX_SIZE], n, choice, i;
    printf("Nhap so luong phan tu ban dau (toi da %d): ", MAX_SIZE);
    scanf("%d", &n);
    if (n < 0 || n > MAX_SIZE) {
        printf("So luong khong hop le! Khoi tao mang rong.\n");
        n = 0;
    } else if (n > 0) {
        printf("Nhap %d phan tu: ", n);
        for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    }
    do {
        printf("\n");
        displayMenu();
        scanf("%d", &choice);
        printf("\n");
        switch (choice) {
            case 1: addElement(arr, &n); break;
            case 2: deleteElement(arr, &n); break;
            case 3: updateElement(arr, n); break;
            case 4: searchElement(arr, n); break;
            case 5: displayArray(arr, n); break;
            case 6: bubbleSort(arr, n); break;
            case 7: printf("Tam biet!\n"); break;
            default: printf("Lua chon khong hop le!\n");
        }
    } while (choice != 7);
    return 0;
}


