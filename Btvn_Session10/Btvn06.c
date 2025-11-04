#include <stdio.h>
int main() {
    int size, i, j, temp;
    int arrange; 
	printf("Nhap so phan tu cua mang: ");
    scanf("%d", &size);
	int arr[size];
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i <size; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    for (i = 0; i <size - 1; i++) {
        arrange = 0;
        for (j = 0; j <size - i - 1; j++) {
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
    printf("\nMang sau khi sap xep tang dan la:\n");
    for (i = 0; i <size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}

