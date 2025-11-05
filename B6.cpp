#include <stdio.h>

int main() {
    int n;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("So phan tu phai lon hon 0!\n");
        return 1;
    }

    int arr[n];

    printf("Nhap %d phan tu cua mang:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int x;
    printf("\nNhap gia tri can tim (x): ");
    scanf("%d", &x);

    int found = 0;
    int positions[n];
    int count = 0;
    
    printf("\n=== KET QUA TIM KIEM ===\n");

    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            positions[count] = i;
            count++;
            found = 1;
        }
    }

    if (found) {
        printf("Tim thay %d trong mang!\n", x);
        printf("So lan xuat hien: %d\n", count);
        printf("Cac vi tri tim thay: ");
        for (int i = 0; i < count; i++) {
            printf("%d ", positions[i]);
        }
        printf("\n");

        printf("Chi tiet:\n");
        for (int i = 0; i < count; i++) {
            printf("  - Vi tri thu %d (trong mang la phan tu thu %d)\n", 
                   positions[i] + 1, positions[i]);
        }
    } else {
        printf("Khong tim thay %d trong mang!\n", x);
    }
    
    return 0;
}

