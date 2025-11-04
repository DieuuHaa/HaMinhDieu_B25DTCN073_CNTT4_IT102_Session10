#include <stdio.h>
int main (){
	int size,i;
	printf ("Nhap vao so phan tu trong mang: ");
	scanf ("%d",&size);
	int arr[size];
	for (i=0;i<size;i++){
		printf ("Phan tu thu %d la: ",i+1);
		scanf("%d",&arr[i]);
	}
	int x,count=0;
	printf ("Nhap vao so can tim: ");
	scanf ("%d",&x);
	for (i=0;i<size;i++){
		if (arr[size]==x){
			count++;
		}
	}
	if (count >0) {
	printf ("So %d xuat hien %d lan trong mang\n",x,count);
}else {
	printf ("So %d khong ton tai trong mang",x);
}
return 0;
}
