#include <stdio.h>

int main() {
    int n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int maxCount = 0;
    for(int i = 0; i < n; i++) {
        int count = 1;
        for(int j = 0; j < i; j++) {
            if(arr[i] == arr[j]) {
                count = 0;
                break;
            }
        }
        if(count != 0) {
            for(int j = i + 1; j < n; j++) {
                if(arr[i] == arr[j]) count++;
            }
            if(count > maxCount) maxCount = count;
        }
    }
    printf("Phan tu xuat hien nhieu nhat: ");
    for(int i = 0; i < n; i++) {
        int count = 1;
        int alreadyCounted = 0;
        for(int j = 0; j < i; j++) {
            if(arr[i] == arr[j]) {
                alreadyCounted = 1;
                break;
            }
        }
        if(alreadyCounted) continue;

        for(int j = i + 1; j < n; j++) {
            if(arr[i] == arr[j]) count++;
        }
        if(count == maxCount) {
            printf("%d ", arr[i]);
        }
    }

    return 0;
}

