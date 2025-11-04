#include <stdio.h>
int main (){
	int numbers[] = {9,8,34,5,63,45,87,99};
	int size = sizeof(numbers)/sizeof(int);
	int i,j;
	int temp; 
	for (i=0;i<size-1;i++){
		for(j=0;j<size-1-i;j++){
			if (numbers[j]>numbers[j+1]){
				temp = numbers[j];
				numbers[j] = numbers[j+1];
				numbers[j+1] = temp;
			}
		}
	}
	printf ("mang sau khi sap xep la: ");
	for(i=0;i<size;i++){
		printf ("%d ",numbers[i]);
	}
	return 0;
}

