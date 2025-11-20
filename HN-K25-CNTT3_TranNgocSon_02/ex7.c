#include <stdio.h>

int main() {
    int n, i, x;
    int arr[100];
    int left, right, mid;
    int found = 0;

    // Nh?p s? ph?n t? c?a m?ng
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    // Nh?p m?ng (dã s?p x?p tang d?n)
    printf("Nhap cac phan tu (da sap xep tang dan):\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Nh?p s? c?n tìm
    printf("Nhap so can tim: ");
    scanf("%d", &x);

    // Kh?i t?o gi?i h?n tìm ki?m
    left = 0;
    right = n - 1;

    // Tìm ki?m nh? phân
    while (left <= right) {
        mid = (left + right) / 2;

        if (arr[mid] == x) {
            printf("%d\n", mid); // in ra ch? s? khi tìm th?y
            found = 1;
            break;
        } else if (arr[mid] < x) {
            left = mid + 1; // tìm bên ph?i
        } else {
            right = mid - 1; // tìm bên trái
        }
    }

    // N?u không tìm th?y
    if (!found) {
        printf("Khong tim thay\n");
    }

    return 0;
}

