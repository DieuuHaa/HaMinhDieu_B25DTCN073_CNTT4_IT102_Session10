#include <stdio.h>
int main (){
	int arr[]={1,2,3,5,6,8,9};
	int i;
	int size = sizeof(arr)/sizeof(arr[0]);
	printf ("Mang hien tai: ");
	for (i =0;i<size;i++){
		printf ("%d",arr[i]);
	}
	int top =0, bot = size, mid ;
	int value, found =0;
	printf ("Nhap gia tri muon tim:");
	scanf ("%d",&value);
	while (top<=bot){
		mid = (top+bot)/2;
		if (arr[mid]==value){
			found = mid;
			break;
		}
		else if (value >arr[mid]){
			top = mid+1;
		}else{
			bot = mid-1;
		}
	}
	if (found ==0){
		printf ("Khong tim tahy gia tri");
	}else {
		printf ("Tim thay %d tai vi tri %d: ",value,found);
	}
	return 0;
}
