#include <stdio.h>

int main() {
    int n;           
    int sum = 0;     
    int count = 0;      
    float average_number;         
    printf("Nhap cac so (nhap 0 de dung):\n");

    while (1) {
        printf("Nhap so: ");
        scanf("%d", &n);
        if (n == 0) {
            break;  
        }

        sum += n;   
        count++;       
    }

    if (count == 0) {
        printf("Khong co so nao duoc nhap!\n");
    } else {
        average_number = (float)sum / count;
        printf("Tong: %d\n", sum);
        printf("Trung binh: %.1f\n", average_number);
    }

    return 0;
}
