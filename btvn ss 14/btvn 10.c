#include <stdio.h>
#include <stdlib.h>

#define MAX 100

void inputArray(int arr[], int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void insertElement(int arr[], int *n, int pos, int value) {
    if (*n >= MAX || pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = *n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = value;
    (*n)++;
}

void updateElement(int arr[], int n, int pos, int value) {
    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    arr[pos] = value;
}

void deleteElement(int arr[], int *n, int pos) {
    if (pos < 0 || pos >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = pos; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
}

void sortAscending(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void sortDescending(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) return i;
    }
    return -1;
}

int binarySearch(int arr[], int n, int key) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == key) return mid;
        else if (arr[mid] < key) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int main() {
    int arr[MAX];
    int n = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap mang\n");
        printf("2. In mang\n");
        printf("3. Them phan tu\n");
        printf("4. Sua phan tu\n");
        printf("5. Xoa phan tu\n");
        printf("6. Sap xep\n");
        printf("7. Tim kiem\n");
        printf("8. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                inputArray(arr, &n);
                break;
            case 2:
                printArray(arr, n);
                break;
            case 3: {
                int pos, value;
                printf("Nhap vi tri: "); scanf("%d", &pos);
                printf("Nhap gia tri: "); scanf("%d", &value);
                insertElement(arr, &n, pos, value);
                break;
            }
            case 4: {
                int pos, value;
                printf("Nhap vi tri: "); scanf("%d", &pos);
                printf("Nhap gia tri moi: "); scanf("%d", &value);
                updateElement(arr, n, pos, value);
                break;
            }
            case 5: {
                int pos;
                printf("Nhap vi tri can xoa: "); scanf("%d", &pos);
                deleteElement(arr, &n, pos);
                break;
            }
            case 6: {
                int subChoice;
                printf("a. Giam dan (1)\n");
                printf("b. Tang dan (2)\n");
                printf("Chon: "); scanf("%d", &subChoice);
                if (subChoice == 1) sortDescending(arr, n);
                else sortAscending(arr, n);
                break;
            }
            case 7: {
                int subChoice, key;
                printf("Nhap gia tri can tim: "); scanf("%d", &key);
                printf("a. Tuyen tinh (1)\n");
                printf("b. Nhi phan (2)\n");
                printf("Chon: "); scanf("%d", &subChoice);
                int pos = -1;
                if (subChoice == 1) pos = linearSearch(arr, n, key);
                else pos = binarySearch(arr, n, key);
                if (pos != -1) printf("Tim thay tai vi tri %d\n", pos);
                else printf("Khong tim thay!\n");
                break;
            }
            case 8:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 8);

    return 0;
