#include <stdio.h>

int main() {
	int numbers[]={1,3,5,7,9,2,4,6,8};
	int right, mid, left;
	int searchValue;
	printf("nhap gia tri can tim :");
	scanf("%d", &searchValue);
	left = 0;
	right= sizeof(numbers)/sizeof(int);
	do{
		mid = left + (right-left)/2;
		if(searchValue > numbers [mid]){
			left = mid +1;
		}
		if(searchValue<numbers[mid]){
			right = mid - 1;
		}
	}while(numbers[mid]!=searchValue && left != right);
	if(numbers[mid] == searchValue){
		printf("phan tu %d co gia tri can tim la %d", mid, searchValue);
	}else{
		printf("khong tim thay phan tu co gia tri %d", searchValue );
	}
}
