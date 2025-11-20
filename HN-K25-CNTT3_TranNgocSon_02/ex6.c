#include <stdio.h>

int main() {
    int n, i, j, temp;
    int arr[100];
    int swapped; // Bi?n ki?m tra có hoán d?i không

    // Nh?p s? ph?n t? c?a m?ng
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    // Nh?p các ph?n t? c?a m?ng
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Thu?t toán Bubble Sort (có t?i uu)
    for (i = 0; i < n - 1; i++) {
        swapped = 0; // ban d?u chua có hoán d?i nào

        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Hoán d?i arr[j] và arr[j+1]
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1; // có hoán d?i
            }
        }

        // N?u không có hoán d?i nào -> d?ng
        if (swapped == 0)
            break;
    }

    // In m?ng sau khi s?p x?p
    printf("Mang sau khi sap xep theo thu tu tang dan: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

