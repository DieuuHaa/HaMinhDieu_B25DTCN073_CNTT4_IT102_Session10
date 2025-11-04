#include <stdio.h>
int main (){
	int size,i;
	printf("Nhap vao so phan tu cua mang ");
	scanf ("%d",&size);
	int arr[size];
	for (i=0;i<size;i++){
	printf ("Phan tu thu %d la: ",i);
	scanf ("%d",&arr[i]);
    }
    int searchValue;
    int isExist =0;
    printf ("Nhap vao gia tri can tim: ");
    scanf("%d",&searchValue);
    for(i=0;i<size;i++){
    	if (arr[i]==searchValue){
    		isExist =1;
    		printf ("Tim thay phan tu chi so %d co gia tri la %d: ",i,searchValue);
    		break;
		}if (!isExist){
		printf ("Khong tim thay gtri bang %d",searchValue);
		}
	}
	return 0;
}
