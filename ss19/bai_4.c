#include <stdio.h>

int countValue(int *arr, int n, int x) {
    int count = 0;
    int *p = arr; 

    for (int i = 0; i < n; i++) {
        if (*(p + i) == x) {  
            count++;
        }
    }

    return count;
}

int main() {
    int n, x;

    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    int arr[n];

    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri x can tim: ");
    scanf("%d", &x);

    int result = countValue(arr, n, x);

    printf("So lan xuat hien cua %d trong mang la: %d\n", x, result);

    return 0;
}
