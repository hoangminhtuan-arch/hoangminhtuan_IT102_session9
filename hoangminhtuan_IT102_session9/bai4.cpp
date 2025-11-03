#include <stdio.h>

int main() {
    int n;
    float sum = 0;  
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);
    int arr[n];
    printf("Nhap %d phan tu cua mang:\n", n);
    for(int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
        sum += arr[i]; 
    }
    float average = sum / n;
    printf("\nGia tri trung binh cua cac phan tu trong mang la: %.2f\n", average);

    return 0;
}

