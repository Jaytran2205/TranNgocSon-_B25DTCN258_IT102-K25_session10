#include <stdio.h>

int main() {
    int n, i, j, min_index, temp, x;
    int arr[100];
    int min_value;
    int left, right, mid;
    int found = 0;

    // Nh?p s? lu?ng ph?n t?
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    // Nh?p các ph?n t? c?a m?ng
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // ===== 1. TÌM S? NH? NH?T (Linear Search) =====
    min_value = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] < min_value) {
            min_value = arr[i];
        }
    }
    printf("So nguyen nho nhat trong mang la: %d\n", min_value);

    // ===== 2. S?P X?P M?NG THEO TH? T? TANG D?N (Selection Sort) =====
    for (i = 0; i < n - 1; i++) {
        min_index = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_index]) {
                min_index = j;
            }
        }
        // Hoán d?i
        temp = arr[i];
        arr[i] = arr[min_index];
        arr[min_index] = temp;
    }

    // In m?ng sau khi s?p x?p
    printf("Mang sau khi sap xep theo thu tu tang dan: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // ===== 3. TÌM KI?M PH?N T? B?NG BINARY SEARCH =====
    printf("Nhap so can tim: ");
    scanf("%d", &x);

    left = 0;
    right = n - 1;
    while (left <= right) {
        mid = (left + right) / 2;

        if (arr[mid] == x) {
            printf("Phan tu %d co chi so %d trong mang da sap xep.\n", x, mid);
            found = 1;
            break;
        } else if (arr[mid] < x) {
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

