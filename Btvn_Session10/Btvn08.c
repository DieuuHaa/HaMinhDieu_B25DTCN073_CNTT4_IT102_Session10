#include <stdio.h>
int main() {
    int n, i, j, x, temp, arrange;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n - 1; i++) {
        arrange = 0;
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                arrange = 1;
            }
        }
        if (arrange == 0)
            break;
    }
    printf("Mang sau khi sap xep tang dan:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    printf("Nhap so can tim: ");
    scanf("%d", &x);
    int left = 0, right = n - 1, mid, index = -1;
    while (left <= right) {
        mid = (left + right) / 2;
        if (arr[mid] == x) {
            index = mid;
            break;
        } else if (arr[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    if (index != -1) {
        printf("Tim thay %d tai chi so %d.\n", x, index);
    } else {
        printf("Khong tim thay %d trong mang.\n", x);
    }
    return 0;
}

