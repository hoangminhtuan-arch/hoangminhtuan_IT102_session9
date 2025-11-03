#include <stdio.h>

int main() {
    int n, i, x, found = 0; 
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    int a[n];
    printf("Nhap %d phan tu:\n", n);
    for(i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
    printf("Nhap gia tri can tim x: ");
    scanf("%d", &x);
    for(i = 0; i < n; i++) {
        if(a[i] == x) {
            printf("Tim thay %d tai vi tri a[%d]\n", x, i);
            found = 1;
        }
    }
    if(found == 0) {
        printf("Khong tim thay %d trong mang.\n", x);
    }

    return 0;
}

