#include <stdio.h>

int main() {
    int n, i, x;
    int arr[100];
    int found = 0; // c? ki?m tra dã tìm th?y hay chua

    // Nh?p s? ph?n t? c?a m?ng
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    // Nh?p các ph?n t? c?a m?ng
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Nh?p s? c?n tìm
    printf("Nhap so can tim: ");
    scanf("%d", &x);

    // Tìm ki?m tuy?n tính
    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("Tim thay tai chi so %d\n", i);
            found = 1;
            break;
        }
    }

    // N?u không tìm th?y
    if (!found) {
        printf("Khong tim thay\n");
    }

    return 0;
}
