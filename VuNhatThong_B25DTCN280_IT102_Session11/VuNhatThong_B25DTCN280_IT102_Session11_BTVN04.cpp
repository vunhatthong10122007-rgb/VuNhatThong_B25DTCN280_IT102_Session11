#include <stdio.h>

int main() {
	int numbers[] = {1,6,4,7,2,4,9};
	int i , j, n;
	int temp;
	int size = sizeof(numbers)/sizeof(int);
	for(i=0;i<size-1;i++){
		for(j=0;j<size-1-i;j++){
			if(numbers[j]>numbers[j+1]){
				temp = numbers[j];
				numbers[j] = numbers[j+1];
				numbers[j+1] = temp;
			}
		}
	}
	printf("Mang sau khi duoc sap xep la:\n");
	for (i=0;i<size;i++){
		printf("%d\t", numbers[i]);
	}
}
