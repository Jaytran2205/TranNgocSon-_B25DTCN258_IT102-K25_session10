#include <stdio.h>

int main() {
    int n, i, j, temp, value;
    int arr[100];
    int left, right, mid;
    int found = 0;

    // Nh?p s? ph?n t? c?a m?ng
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    // Nh?p các ph?n t? c?a m?ng
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Nh?p giá tr? c?n tìm
    printf("Nhap so can tim: ");
    scanf("%d", &value);

    // ===== BUBBLE SORT - S?p x?p tang d?n =====
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // In m?ng sau khi s?p x?p
    printf("Mang sau khi sap xep: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // ===== BINARY SEARCH =====
    left = 0;
    right = n - 1;

    while (left <= right) {
        mid = (left + right) / 2;

        if (arr[mid] == value) {
            printf("Chi so cua phan tu can tim: %d\n", mid);
            found = 1;
            break;
        } else if (arr[mid] < value) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (!found) {
        printf("Khong tim thay\n");
    }

    return 0;
}

