#include <stdio.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nCac so chan trong mang la: ");
    int countEven = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            countEven++;
        }
    }

    printf("\nCac so le trong mang la: ");
    int countOdd = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) {
            printf("%d ", arr[i]);
            countOdd++;
        }
    }

    printf("\n\nTong so chan = %d", countEven);
    printf("\nTong so le = %d\n", countOdd);

    return 0;
}

