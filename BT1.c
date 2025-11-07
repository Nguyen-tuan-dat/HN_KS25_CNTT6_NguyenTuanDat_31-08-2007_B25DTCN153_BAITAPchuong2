#include <stdio.h>

int main() {
    char fullName[50];
    int age;
    printf("Nhap ten: ");
    scanf("%s", fullName);  
    
    printf("Nhap tuoi: ");
    scanf("%d", &age);
    
    printf("Ten ban la %s, ban %d tuoi.\n", fullName, age);
    
    return 0;
}
