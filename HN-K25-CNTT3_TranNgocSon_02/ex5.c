#include <stdio.h>

int main() {
    int n, i, value;
    int arr[100];
    int count = 0;

    // Nh?p s? ph?n t? c?a m?ng
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    // Nh?p m?ng
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Nh?p giá tr? c?n tìm
    printf("Nhap so can tim: ");
    scanf("%d", &value);

    // Tìm ki?m và d?m
    for (i = 0; i < n; i++) {
        if (arr[i] == value) {
            count++;
        }
    }

    // K?t qu?
    if (count > 0)
        printf("%d\n", count);
    else
        printf("Khong tim thay\n");

    return 0;
}

