#include <stdio.h>
void countEvenOdd(int *arr, int n, int *even, int *odd){
	for(int i=0 ; i<n ; i++){
		if(*(arr + i)%2==0){
			(*even)++;
		}else{
			(*odd)++;
		}
	}
}
int main(){
	int even = 0;
	int odd = 0;
	int arr[10]={2,4,6,8,1,3,5,7,9,10};
    countEvenOdd(arr, 10, &even, &odd);
	printf("So chan trong mang la %d\n",even);
	printf("So le trong mang la %d",odd);

}

