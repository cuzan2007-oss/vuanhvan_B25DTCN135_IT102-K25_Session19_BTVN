#include <stdio.h>
int findMax(int *arr, int n){
	int max = *arr;
	for(int i=0 ; i<n ; i++){
		if(*(arr + i ) > max){
		max = *(arr + i);
	}
	}
	return max;
}
int main(){
	int arr[3]={7,12,9};
	int max = findMax(arr,3);
	printf("So lon nhat trong mang la %d",max);
	return 0;

}

