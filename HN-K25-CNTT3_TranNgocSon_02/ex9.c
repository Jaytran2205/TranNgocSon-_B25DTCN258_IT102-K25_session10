#include <stdio.h>

int main() {
    int n, i, j, id;
    float price[100], temp;

    // Nh?p s? lu?ng s?n ph?m
    printf("Nhap so luong san pham: ");
    scanf("%d", &n);

    // Nh?p giá c?a t?ng s?n ph?m
    printf("Nhap gia cua tung san pham:\n");
    for (i = 0; i < n; i++) {
        scanf("%f", &price[i]);
    }

    // Nh?p mã s?n ph?m c?n tìm (theo ch? s?)
    printf("Nhap ma ID san pham can tim: ");
    scanf("%d", &id);

    // Ki?m tra ID h?p l?
    if (id < 0 || id >= n) {
        printf("Ma san pham khong hop le!\n");
    } else {
        printf("Gia cua san pham voi ma ID %d: %.0f\n", id, price[id]);
    }

    // ===== S?P X?P DANH SÁCH THEO GIÁ (Bubble Sort) =====
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (price[j] > price[j + 1]) {
                temp = price[j];
                price[j] = price[j + 1];
                price[j + 1] = temp;
            }
        }
    }

    // ===== In danh sách giá sau khi s?p x?p =====
    printf("Danh sach gia san pham sau khi sap xep: ");
    for (i = 0; i < n; i++) {
        printf("%.0f ", price[i]);
    }
    printf("\n");

    return 0;
}

