#include <stdio.h>
#define MAX 100
int main() {
    int arr[MAX];
    int size = 0; 
    int choice;
    int i,j;
    do {
        printf("\n****************Quan ly danh sach so nguyen*************\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu trong mang\n");
        printf("5. Hien thi mang\n");
        printf("6. Sap xep mang (Bubble Sort)\n");
        printf("7. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: {
                if (size >= MAX) {
                    printf("Mang da day, khong the them!\n");
                    break;
                }
                int pos, value;
                printf("Nhap gia tri can them: ");
                scanf("%d", &value);
                printf("Nhap vi tri can them (0 -> %d): ", size);
                scanf("%d", &pos);
                if (pos < 0 || pos > size) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                for ( i = size; i > pos; i--) {
                    arr[i] = arr[i - 1];
                }
                arr[pos] = value;
                size++;
                printf("Da them %d vao vi tri %d.\n", value, pos);
                break;
            }
            case 2: { 
                if (size == 0) {
                    printf("Mang rong, khong co gi de xoa!\n");
                    break;
                }
                int pos;
                printf("Nhap vi tri can xoa (0 -> %d): ", size - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= size) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                int removed = arr[pos];
                for (i = pos; i < size - 1; i++) {
                    arr[i] = arr[i + 1];
                }
                size--;
                printf("Da xoa gia tri %d o vi tri %d.\n", removed, pos);
                break;
            }
            case 3: {
                if (size == 0) {
                    printf("Mang rong, khong co gi de cap nhat!\n");
                    break;
                }
                int pos, value;
                printf("Nhap vi tri can cap nhat (0 -> %d): ", size - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= size) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                printf("Nhap gia tri moi: ");
                scanf("%d", &value);
                arr[pos] = value;
                printf("Da cap nhat vi tri %d thanh %d.\n", pos, value);
                break;
            }
            case 4: { 
                if (size == 0) {
                    printf("Mang rong, khong co gi de tim kiem!\n");
                    break;
                }
                int value, found = 0;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &value);
                for ( i = 0; i < size; i++) {
                    if (arr[i] == value) {
                        printf("Tim thay %d o vi tri %d\n", value, i);
                        found = 1;
                    }
                }
                if (!found)
                    printf("Khong tim thay %d trong mang.\n", value);
                break;
            }
            case 5: {
                if (size == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                printf("Mang hien tai: ");
                for ( i = 0; i < size; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            }
            case 6: { 
                if (size == 0) {
                    printf("Mang rong, khong the sap xep!\n");
                    break;
                }
                int swapped, temp;
                for ( i = 0; i < size - 1; i++) {
                    swapped = 0;
                    for (j = 0; j < size - i - 1; j++) {
                        if (arr[j] > arr[j + 1]) {
                            temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                            swapped = 1;
                        }
                    }
                    if (swapped == 0)
                        break;
                }
                printf("Mang da duoc sap xep tang dan.\n");
                break;
            }
            case 7:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le, vui long chon lai!\n");
        }
    } while (choice != 7);
    return 0;
}

