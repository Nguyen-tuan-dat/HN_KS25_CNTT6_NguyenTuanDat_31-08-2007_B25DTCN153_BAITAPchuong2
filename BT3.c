#include <stdio.h>

int main() {
    int n;                
    int arr[100];          
    int i, sum = 0;       
    printf("Nhap so luong phan tu : ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("so luong phan tu phai lon hon 0!\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
    	printf("Nhap cac so %d: ", i);
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) {   
            sum += arr[i];
        }
    }
    printf("Tong cac so le trong day la: %d\n", sum);

    return 0;
}
