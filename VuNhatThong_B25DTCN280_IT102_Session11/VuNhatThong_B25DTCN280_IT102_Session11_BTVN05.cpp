#include <stdio.h>

int main() {
	int i;
	int size;
	int searchValue;
	int isExist;
	 printf("nhap so phan tu :");
	 scanf("%d", &size);
	 int numbers[size];
	 for(i=0;i<size;i++){
	 	printf("numbers[%d]", i);
	 	scanf("%d", &numbers[i]);
	 }
	 printf("nhap gia tri can tim :");
	 scanf("%d", &searchValue);
	 for(i=0;i<size;i++){
	 	if(numbers[i] == searchValue){
	 		printf("phan tu %d co gia tri can tim %d", i, searchValue);
	 		isExist = 1;
	 		break;
		 } 
	 }
	 if(!isExist){
		 	printf("khong tim thay gia tri %d",  searchValue);
		 }
	 
}
